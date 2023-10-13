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
	string scoreCard[13];
	
	Yahtzee(){
		for(int index = 0; index < 13; index++){
			if(index == 0){
				scoreCard[index] = "Aces (add only ones)";
			} else if(index == 1) {
				scoreCard[index] = "Twos (add only twos)";
			} else if(index == 2) {
				scoreCard[index] = "Threes (add only threes)";
			} else if(index == 3) {
				scoreCard[index] = "Fours (add only fours)";
			} else if(index == 4) {
				scoreCard[index] = "Fives (add only fives)";
			} else if(index == 5) {
				scoreCard[index] = "Sixes (add only sixes)";
			} else if(index == 6) {
				scoreCard[index] = "3 of a Kind (must have 3 of the same roll)";
			} else if(index == 7) {
				scoreCard[index] = "4 of a Kind (must have 4 of the same roll)";
			} else if(index == 8) {
				scoreCard[index] = "Full House (3 of a kind and a pair)";
			} else if(index == 9) {
				scoreCard[index] = "Small Straight (sequence of 4)";
			} else if(index == 10) {
				scoreCard[index] = "Large Straight (sequence of 5)";
			} else if(index == 11) {
				scoreCard[index] = "YAHTZEE! (5 of a kind)";
			} else if(index == 12) {
				scoreCard[index] = "Chance (add total of all dice)";
			};
		};
	};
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
	
	void score(int finalRolls[5]){
		cout << "Your final roll is" << endl;
		for(int index = 0; index < 5; index++){
			cout << finalRolls[index] << " ";
		};
		cout << endl << "Where would you like to place this roll?" << endl;
		for(int index = 0; index < 13; index++){
			if(scoreCard[index] == ""){
				cout << index+1 << ". USED";
			} else {
				cout << index+1 << ". " << scoreCard[index];
			};
			cout << endl;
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
	player.score(player.diceRolls);
	return 0;
};