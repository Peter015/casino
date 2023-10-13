#include "Deck.hpp"

Deck::Deck( ){
	int arrayTell = 0;
	card one; one.value = 1; one.type = 6; one.name = "Ace of Spades";
	cards[arrayTell] = one;
	arrayTell++;

	card two; two.value = 2; two.type = 6; two.name = "Two of Spades";
	cards[arrayTell] = two;
	arrayTell++;

	card three; three.value = 3; three.type = 6; three.name = "Three of Spades";
	cards[arrayTell] = three;
	arrayTell++;

	card four; four.value = 4; four.type = 6; four.name = "Four of Spades";
	cards[arrayTell] = four;
	arrayTell++;

	card five; five.value = 5; five.type = 6; five.name = "Five of Spades";
	cards[arrayTell] = five;
	arrayTell++;
	
	card six; six.value = 6; six.type = 6; six.name = "Six of Spades";
	cards[arrayTell] = six;
	arrayTell++;
	
	card seven; seven.value = 7; seven.type = 6; seven.name = "Seven of Spades";
	cards[arrayTell] = seven;
	arrayTell++;
	
	card eight; eight.value = 8; eight.type = 6; eight.name = "Eight of Spades";
	cards[arrayTell] = eight;
	arrayTell++;
	
	card nine; nine.value = 9; nine.type =6; nine.name = "Nine of Spades";
	cards[arrayTell] = nine;
	arrayTell++;
	
	card ten; ten.value = 10; ten.type = 6; ten.name = "Ten of Spades";
	cards[arrayTell] = ten;
	arrayTell++;
	
	card eleven; eleven.value = 11; eleven.type = 6; eleven.name = "Jack of Spades";
	cards[arrayTell] = eleven;
	arrayTell++;
	
	card twelve; twelve.value = 12; twelve.type = 6; twelve.name = "Queen of Spades";
	cards[arrayTell] = twelve;
	arrayTell++;
	
	card thirteen; thirteen.value = 13; thirteen.type = 6; thirteen.name = "King of Spades";
	cards[arrayTell] = thirteen;
	arrayTell++;
	
	
	card fourteen; fourteen.value = 1; fourteen.type = 4; fourteen.name = "Ace of	Diamonds";
	cards[arrayTell] = fourteen;
	arrayTell++;
	
	card fifteen; fifteen.value = 2; fifteen.type = 4; fifteen.name = "Two of Diamonds";
	cards[arrayTell] = fifteen;
	arrayTell++;
	
	card sixteen; sixteen.value = 3; sixteen.type = 4; sixteen.name = "Three of Diamonds";
	cards[arrayTell] = sixteen;
	arrayTell++;
	
	card seventeen;seventeen.value = 4; seventeen.type = 4; seventeen.name = "Four of Diamonds";
	cards[arrayTell] = seventeen;
	arrayTell++;
	
	card eighteen; eighteen.value = 5; eighteen.type = 4; eighteen.name = "Five of Diamonds";
	cards[arrayTell] = eighteen;
	arrayTell++;
	
	card nineteen; nineteen.value = 6; nineteen.type = 4; nineteen.name = "Six of Diamonds";
	cards[arrayTell] = nineteen;
	arrayTell++;
	
	card twenty; twenty.value = 7; twenty.type = 4; twenty.name = "Seven of Diamonds";
	cards[arrayTell] = twenty;
	arrayTell++;
	
	card twenty1; twenty1.value = 8; twenty1.type = 4; twenty1.name = "Eight of Diamonds";
	cards[arrayTell] = twenty1;
	arrayTell++;
	
	card twenty2; twenty2.value = 9; twenty2.type = 4; twenty2.name = "Nine of 	Diamonds";
	cards[arrayTell] =twenty2;
	arrayTell++;
	
	card twenty3; twenty3.value = 10; twenty3.type = 4; twenty3.name = "Ten of Diamonds";
	cards[arrayTell] = twenty3;
	arrayTell++;
	
	card twenty4; twenty4.value = 11; twenty4.type = 4; twenty4.name = "Jack of 	Diamonds";
	cards[arrayTell] = twenty4;
	arrayTell++;
	
	card twenty5; twenty5.value = 12; twenty5.type = 4;	twenty5.name = "Queen of Diamonds";
	cards[arrayTell] = twenty5;
	arrayTell++;
	
	card twenty6; twenty6.value = 13; twenty6.type = 4; twenty6.name = "King of Diamonds";
	cards[arrayTell] = twenty6;
	arrayTell++;
	
	card twenty7; twenty7.value = 1; twenty7.type = 3; twenty7.name = "Ace of Hearts";
	cards[arrayTell] = twenty7;
	arrayTell++;
	
	card twenty8; twenty8.value = 2; twenty8.type = 3; twenty8.name = "Two of Hearts";
	cards[arrayTell] = twenty8;
	arrayTell++;
	
	card twenty9; twenty9.value = 3; twenty9.type = 3; twenty9.name = "Three of Hearts";
	cards[arrayTell] = twenty9;
	arrayTell++;
	
	card twenty10; twenty10.value = 4; twenty10.type = 3; twenty10.name = "Four of Hearts";
	cards[arrayTell] = twenty10;
	arrayTell++;

	card twenty11; twenty11.value = 5; twenty11.type = 3; twenty11.name = "Five of Hearts";
	cards[arrayTell] = twenty11;
	arrayTell++;
	
	card twenty12; twenty12.value = 6; twenty12.type = 3; twenty12.name = "Six of Hearts";
	cards[arrayTell] = twenty12;
	arrayTell++;
	
	card twenty13; twenty13.value = 7; twenty13.type = 3; twenty13.name = "Seven of Hearts";
	cards[arrayTell] = twenty13;
	arrayTell++;
	
	card twenty14; twenty14.value = 8; twenty14.type = 3; twenty14.name = "Eight of Hearts";
	cards[arrayTell] = twenty14;
	arrayTell++;
	
	card twenty15; twenty15.value = 9; twenty15.type = 3; twenty15.name = "Nine of 	Hearts";
	cards[arrayTell] = twenty15;
	arrayTell++;
	
	card twenty16; twenty16.value = 10; twenty16.type = 3; twenty16.name = "Ten of Hearts";
	cards[arrayTell] = twenty16;
	arrayTell++;

	card twenty17; twenty17.value = 11; twenty17.type = 3; twenty17.name = "Jack of Hearts";
	cards[arrayTell] = twenty17;
	arrayTell++;

	card twenty18; twenty18.value = 12; twenty18.type = 3; twenty18.name = "Queen of Hearts";
	cards[arrayTell] = twenty18;
	arrayTell++;

	card twenty19; twenty19.value = 13; twenty19.type = 3; twenty19.name = "King of Hearts";
	cards[arrayTell] = twenty19;
	arrayTell++;


	card twenty20; twenty20.value = 1; twenty20.type = 5; twenty20.name = "Ace of Clubs";
	cards[arrayTell] = twenty20;
	arrayTell++;

	card twenty21; twenty21.value = 2; twenty21.type = 5; twenty21.name = "Two of Clubs";
	cards[arrayTell] = twenty21;
	arrayTell++;
	
	card twenty22; twenty22.value = 3; twenty22.type = 5; twenty22.name = "Three of Clubs";
	cards[arrayTell] = twenty22;
	arrayTell++;
	
	card twenty23; twenty23.value = 4; twenty23.type = 5; twenty23.name = "Four of Clubs";
	cards[arrayTell] = twenty23;
	arrayTell++;

	card twenty24; twenty24.value = 5; twenty24.type = 5; twenty24.name = "Five of Clubs";
	cards[arrayTell] = twenty24;
	arrayTell++;

	card twenty25; twenty25.value = 6; twenty25.type = 5; twenty25.name = "Six of Clubs";
	cards[arrayTell] = twenty25;
	arrayTell++;

	card twenty26; twenty26.value = 7; twenty26.type = 5;twenty26.name = "Seven of Clubs";
	cards[arrayTell] = twenty26;
	arrayTell++;

	card twenty27; twenty27.value = 8; twenty27.type = 5; twenty27.name = "Eight of Clubs";
	cards[arrayTell] = twenty27;
	arrayTell++;

	card twenty28; twenty28.value = 9; twenty28.type = 5; twenty28.name = "Nine of Clubs";
	cards[arrayTell] = twenty28;
	arrayTell++;

	card twenty29; twenty29.value = 10; twenty29.type = 5; twenty29.name = "Ten of Clubs";
	cards[arrayTell] = twenty29;
arrayTell++;

	card twenty30; twenty30.value = 11; twenty30.type = 5; twenty30.name = "Jack of Clubs";
	cards[arrayTell] = twenty30;
arrayTell++;

	card twenty31; twenty31.value = 12; twenty31.type = 5; twenty31.name = "Queen of Clubs";
	cards[arrayTell] = twenty31;
	arrayTell++;

	card twenty32; twenty32.value = 13; twenty32.type = 5; twenty32.name = "King of Clubs";
	cards[arrayTell] = twenty32;
	arrayTell++;
	
	setCards( );

};

int Deck::setCards( ) {
	int cardNumber = 51;
	card* theCard = &(cards[cardNumber]);
	currentDeck->append(theCard );
	cardNumber--;
	for( int i = 0; i < cardNumber; ) {
		card* theCardChange = &(cards[cardNumber]);
		currentDeck->append( theCardChange );
		cardNumber--;
	}
	return 0;
};

card* Deck::drawCard( ) {
	
	int leftInDeck = 51;
	//srand( leftInDeck );
	//int search = rand( );
	std::cout << "DrawCard process 0 is complete" << std::endl;
	int search = tempLCG.next( 0, leftInDeck );
	std::cout << "DrawCard process 1 is complete" << std::endl;
	Item* drawnCard = currentDeck->findObj( search );
	std::cout << "DrawCard process 2 is complete" << std::endl;
	card* temp = (card*)drawnCard;
	std::cout << "DrawCard process 3 is complete" << std::endl;
	((Item*)drawnCard)->remove( );
	std::cout << "DrawCard process 4 is complete" << std::endl;
	return temp;
}



/*int main( int argv, char* argc[] ){
	return 0;
};*/
