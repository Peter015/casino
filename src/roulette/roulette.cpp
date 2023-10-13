#include "./roulette.hpp"
#include "../House/LCG.hpp"
#include "../House/Game.hpp"
#include "../player/player.hpp"
#include <array>
#include <vector>
#include <iostream>
#include <algorithm>

auto getPocketColor (Pocket pocket) -> Colors
{
	Colors color;
	// First and last pocket are green
	if (pocket.number == 0 || pocket.number == 27)
		color = Colors::GREEN;
	// Make sure every other pocket is alternating red/black
	else
		color = pocket.number % 2 == 0 ? Colors::BLACK : Colors::RED;

	return color;
}

RouletteWheel::RouletteWheel ()
{
	// Fill pockets array
	for (unsigned int i = 0; i < this->pockets.size(); ++i) {
		Pocket pocket;

		pocket.number = i;
		pocket.color = getPocketColor (pocket);
		
		this->pockets[i] = pocket;
	}
}

auto RouletteWheel::spin() -> Pocket
{
	unsigned long winningPocket = this->randy.next(0, RouletteWheel::NUMBER_OF_POCKETS);

	return this->pockets[winningPocket];
}

auto RoulettePlayer::placeBet() -> void
{
	while (this->placedBets <= currentMadeBets.size()) {
		if (this->presentJoken() == 0)
			break;

		Bet bet;
		bet.value = this->randy.next(0, this->presentJoken());
		// bet.betType = static_cast<BetType>(randy.next(0, 3));
		bet.pocket.number = this->randy.next(0, 28);
		bet.pocket.color = getPocketColor(bet.pocket);
		
		this->currentMadeBets[placedBets] = bet;
		++this->placedBets;
	}
}

auto pocketColorToString (Pocket pocket) -> std::string
{
	switch (pocket.color)
	{
	  case Colors::RED: return "Red";
	  case Colors::GREEN: return "Green";
	  case Colors::BLACK: return "Black";
    default: return "Invalid color";
	}
}

auto main (void) -> int
{
	const int NUMBER_OF_PLAYERS = 4;
	RouletteWheel wheel;
	std::array<RoulettePlayer, NUMBER_OF_PLAYERS> players;
	std::vector<RoulettePlayer> winners;
	
	std::for_each(players.begin(), players.end(),
								[](RoulettePlayer& x)
								{
									x = RoulettePlayer();
									x.placeBet();
								});

	Pocket winningPocket = wheel.spin();
	std::string winningColor = pocketColorToString(winningPocket);
	
	std::cout << "Winning Color: " << winningColor << "\n";
	std::cout << "Winning Number: " << winningPocket.number << "\n";

	for (int i = 0; i < NUMBER_OF_PLAYERS; ++i) {
		std::vector<Bet> winningBets;
		std::copy_if(players[i].currentMadeBets.begin(), players[i].currentMadeBets.end(), std::back_inserter(winningBets),
								 [winningPocket](Bet bet) { return (bet.pocket.color == winningPocket.color || bet.pocket.number == winningPocket.number); });
		
		if (!winningBets.empty()) {
			winners.push_back(players[i]);
		}
	}

	int numberOfWinners = 0;
	
	for (auto i : winners)
		++numberOfWinners;

	std::cout << numberOfWinners << std::endl;
	
	return 0;
}
