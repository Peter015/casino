#include "../player/player.hpp"
#include <array>
#include "../House/Game.hpp"
#include "../House/LCG.hpp"

enum class Colors
{
	GREEN,
	RED,
	BLACK
};

typedef struct
{
	Colors color;
	int number;
} Pocket;

typedef struct
{
	int value;
	Pocket pocket;
} Bet;

class RouletteWheel
{
public:
	static const int NUMBER_OF_POCKETS = 28;
	
	Pocket spin();
	RouletteWheel();
	
private:
	std::array<Pocket, NUMBER_OF_POCKETS> pockets;
	Lcg randy;
};

class RoulettePlayer : Josino::Player
{
	unsigned int placedBets;
	Lcg randy;
	
public:
	std::array<Bet, 7> currentMadeBets;
	void placeBet();
};
