#include <iostream>
#include <fstream>
#include <string>
#include <cstdint>
#include "..\House\LCG.hpp"

using namespace std;

class Yahtzee{
	public:
	Lcg RNG;
	int randNum = RNG.next();
	int diceRolls[5];
	int diceCount[6];
	int thisRand;
	void roll(int numDice){
		//initializes diceCount values
		for(int index = 0; index < 6; index++){
			diceCount[index] = 0;
		};
		
		if(numDice > 5 || numDice < 1){
			cout << "Invalid number of dice to roll! (There are only 5 dice)" << endl;
		} else {
		
		for(int index = 0; index < numDice; index++){
				thisRand = randNum % 6 + 1;
				diceRolls[index] = thisRand;
				diceCount[thisRand-1] += 1;
				randNum = RNG.next();
			};
		};
		
		//debug(?) code for diceRolls
		cout << "Dice Rolls: ";
		for(int index = 0; index < 5; index++){
			cout << diceRolls[index] << " ";
		};
		cout << endl;
		
		//debug code for diceCount
		cout << "Number of" << endl;
		for(int index = 0; index < 6; index++){
			cout << index+1 << "'s: " << diceCount[index] << endl;
		};
	};
};

int main(){
	Yahtzee player;
	int numToRoll;
	//cout << "How many dice would you like to roll? ";
	//cin >> numToRoll;
	numToRoll = 5;
	player.roll(numToRoll);
	player.roll(numToRoll);
	return 0;
};