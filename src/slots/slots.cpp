#include <iostream>
#include <fstream>
#include <string>
#include <cstdint>
#include "../House/LCG.hpp"
// #include "../"

class Machine {
	public:
	int result[ 3 ];
	int multiplier;
	int bet;
	int payout;
};

class Wheel {
	public:
	int result;
};

int main( ) {

//	Create the Slots Machine and each individual wheel inside.
	Machine slots;
	Wheel w01, w02, w03;

	Wheel wheel[3] = { w01, w02, w03 };

//	Creates the RNG and generates the first random number.
	Lcg RNG;
	int randomNum = RNG.next();

//	Asks for the amount of Jokens to input into the Slot Machine.
	printf( "How many Jokens are you betting? -- " );
  std::cin >> slots.bet;
	printf( "\n" );	

//	Random Number Generator which determines the values of the slot machine.
	int index = 2;
	int count = 1;
	w01.result = 0;

//	Spins the Slots!
	while( index >= 0 ) {
		wheel[ index ].result = randomNum % 10;
		slots.result[ index ] = wheel[ index ].result;
		printf( "Result of Wheel %u: %u!\n", count, slots.result[ index ] );
		index--;
		count++;
		randomNum = RNG.next();
	};
	printf( "\n" );

//	Triggers if a 0 appears in the results, which is an automatic loss.
	if( (slots.result[0] == 0) || (slots.result[1] == 0) || (slots.result[2] == 0) ) {
	  std::cout << "Sorry, you got a zero! Try again next time." << std::endl;
		slots.multiplier = 0;
		slots.payout = slots.bet * slots.multiplier;
		printf( "MONEY MULTIPLIER: %ux!\n", slots.multiplier );
		printf( "Your Payout: $%u!\n", slots.payout );
		return 0;
	};

// Triggers if all three results are different numbers, which is an automatic loss.
	if( (slots.result[0] != slots.result[1]) && (slots.result[1] != slots.result[2]) && (slots.result[2] != slots.result[0]) ) {
	  std::cout << "Sorry, you got no matches! Try again next time." << std::endl;
		slots.multiplier = 0;
		slots.payout = slots.bet * slots.multiplier;
		printf( "MONEY MULTIPLIER: %ux!\n", slots.multiplier );
		printf( "Your Payout: $%u!\n", slots.payout );
		return 0;
	};

//  Triggers if you roll 777, which is literally impossible you won't get this in a human timespan.
	if( (slots.result[0] == 7) && (slots.result[1] == 7) && (slots.result[2] == 7) ) {
	  std::cout << "HOLY SHIT YOU GOT THE JACKPOT!!!" << std::endl;
		slots.multiplier = 1000;
		slots.payout = slots.bet * slots.multiplier;
		printf( "MONEY MULTIPLIER: %ux!\n", slots.multiplier );
		printf( "Your Payout: $%u!\n", slots.payout );
		return 0;
	};

//	Triggers if all three results equal each other, which results in a big win.
	if( (slots.result[0] == slots.result[1]) && (slots.result[0] == slots.result[2]) ) {
	  std::cout << "Wow! You got a full match!" << std::endl;
		slots.multiplier = slots.result[0] * 3;
		slots.payout = slots.bet * slots.multiplier;
		printf( "MONEY MULTIPLIER: %ux!\n", slots.multiplier );
		printf( "Your Payout: $%u!\n", slots.payout );
		return 0;
	};

//  Triggers if two of the results match, which results in a small win.
	if ( (slots.result[0] == slots.result[1]) || (slots.result[1] == slots.result[2]) || (slots.result[2] == slots.result[0]) ) {
	  std::cout << "You got a match!" << std::endl;

//		Checks for which pair matches and stores that result number.
		if( slots.result[0] == slots.result[1] ) {
			slots.multiplier = slots.result[0];
		};
		if( slots.result[1] == slots.result[2] ) {
			slots.multiplier = slots.result[1];
		};
		if( slots.result[2] == slots.result[0] ) {
			slots.multiplier = slots.result[2];
		};
		
		slots.payout = slots.bet * slots.multiplier;
		printf( "MONEY MULTIPLIER: %ux!\n", slots.multiplier );
		printf( "Your Payout: $%u!\n", slots.payout );
		return 0;
	};
	
//	This code should never run.
std::cout << "If this gets outputted I overlooked something massive. -Will A." << std::endl;
return 1;
}
