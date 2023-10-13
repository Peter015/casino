#include <iostream>
#include <cstdlib>
#include <unistd.h>
#include <string>
#include "../House/LCG.hpp"
#include "../player/player.hpp"

auto main (void) -> int
{
	Lcg randy;
	int highNumber = 10;
	int lowNumber = 0;
			
	std::cout << "What do you think the randomly generated number was?\n";

	int randomNumber = randy.next(lowNumber, highNumber);
	int guess = randy.next(lowNumber, highNumber);
	std::cout << "First Guess: " << guess << std::endl;

	if (randomNumber != guess) {

		while (guess != randomNumber) {

			if (guess > randomNumber) {
				highNumber = guess;
				std::cout << guess << " is to High!\n";
				guess = randy.next (lowNumber, highNumber);
			} else if (guess < randomNumber) {
				lowNumber = guess;
				std::cout << guess << " is to Low!\n";
				guess = randy.next (lowNumber, highNumber);
			}
			
		}
	} else {
		std::cout << "Good guess! You are correct!" << std::endl;
		return 0;
	}

	std::cout << "Good guess! " << guess << " is correct!" << std::endl;
}
