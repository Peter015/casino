#include <string>

// Class Declaration
class Strat
{
public:
	std::string strategyName;
	Strat();
};


class Player
{
public:
	int markedSquares[5];
	Strat strategy;
	Player();
};

class Square
{
public:
	Player owner;
	Square();
};


class Board
{
public:
	Square squares[3][3];
	Board();
};

// Variable declarations
Square winningCombos[3][9];
