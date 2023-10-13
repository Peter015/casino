//#ifndef _Item_
//#define _Item_

#include "Item.hpp"
#include "../House/LCG.hpp"

//using namespace Lcg;

class card{ 
	public:
		int type;
		int value;
		std::string name;
	
};


class Deck{
	int leftInDeck;
	card cards[53];
//	int a = 1;
//	int* some = &a;
	Item* currentDeck = new Item( 89 );
	public:
	Deck( );
	int setCards( );
	card* drawCard( );
	Lcg tempLCG; 
	
};

//#endif