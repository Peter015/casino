#include "Item.hpp"
#include "Deck.hpp"
#include "../player/player.hpp"
#include "../House/Josino.hpp"
#include "../House/Game.hpp"
#include <iostream>
#include <fstream>


using namespace Josino;

class TempPlayer{
	public:
	std::string name;
	std::string NameThem( std::string playerName );
};

std::string TempPlayer::NameThem( std::string playerName ){
		this->name = playerName;
		return playerName;
	};

class GolfBoard{
	TempPlayer atBoard[4];
	card* currentDeckP1[4];
	card* currentDeckP2[4];
	card* currentDeckP3[4];
	card* currentDeckP4[4];
	int P1lives;
	int P2lives;
	int P3lives;
	int P4lives;
	bool whichCardsUpP1[4];
	bool whichCardsUpP2[4];
	bool whichCardsUpP3[4];
	bool whichCardsUpP4[4];
	int totalP1Score;
	int totalP2Score;
	int totalP3Score;
	int totalP4Score;
	Item *discard = new Item( 908 );
	Deck newDeck;
	public:
	GolfBoard( TempPlayer one, TempPlayer two, TempPlayer three, TempPlayer four );
	int playGolf( );
	int dealRoundDecks( );
	int playCard( card* wishToPlay, card* wishToDiscard, int whichPlayer, int whichCardSlot );
	int showCards( );
	TempPlayer determineScore( );
	int AITurn( int player );
	int AITurnDraw( int player );
	int CAPTCHATurn( );
};


GolfBoard::GolfBoard( TempPlayer one, TempPlayer two, TempPlayer three, TempPlayer four ){
	std::cout << "Let's set up the table!" << std::endl;
	atBoard[0] = one;
	atBoard[1] = two;
	atBoard[2] = three;
	atBoard[3] = four;
	
	bool b1 = false;
	bool b2 = false;
	bool b3 = false;
	bool b4 = false;
	bool b5 = false;
	bool b6 = false;
	bool b7 = false;
	bool b8 = false;
	bool b9 = false;
	bool b10 = false;
	bool b11 = false;
	bool b12 = false;
	bool b13 = false;
	bool b14 = false;
	bool b15 = false;
	bool b16 = false;
	
	whichCardsUpP1[0] = b1;
	whichCardsUpP1[1] = b2;
	whichCardsUpP1[2] = b3;
	whichCardsUpP1[3] = b4;
	whichCardsUpP2[0] = b5;
	whichCardsUpP2[1] = b6;
	whichCardsUpP2[2] = b7;
	whichCardsUpP2[3] = b8;
	whichCardsUpP3[0] = b9;
	whichCardsUpP3[1] = b10;
	whichCardsUpP3[2] = b11;
	whichCardsUpP3[3] = b12;
	whichCardsUpP4[0] = b13;
	whichCardsUpP4[1] = b14;
	whichCardsUpP4[2] = b15;
	whichCardsUpP4[3] = b16;
	
	P1lives = 3;
	P2lives = 3;
	P3lives = 3;
	P4lives = 3;
	
	std::cout << "The table is ready!" << std::endl;

};

int GolfBoard::playGolf( ) { 
	
	std::cout << "Let's play golf!" << std::endl;
	
	bool oneWithLivesLeft = false;
	int trackRounds = 0;
	std::cout << "Table process 1 is complete" << std::endl;
	while( oneWithLivesLeft != true ) {
		std::cout << "Table process 2 is complete" << std::endl;
		dealRoundDecks( );
		std::cout << "Table process 3 is complete" << std::endl;
		for( int d = 0; d < 4; d++ ) {
			AITurn(1);
			AITurn(2);
			AITurn(3);
			AITurn(4);
			std::cout << "Table process 4 is complete" << std::endl;
			showCards( );
			std::cout << "Table process 5 is complete" << std::endl;
		}
		determineScore( );
		trackRounds++;
		
		if( P1lives == 0 && P2lives == 0 && P3lives == 0 ) {
			std::cout << "The winner of the game is " << atBoard[3].name << std::endl;
			oneWithLivesLeft = true;
		}
		if( P2lives == 0 && P3lives == 0 && P4lives == 0 ) {
			std::cout << "The winner of the game is " << atBoard[0].name << std::endl;
			oneWithLivesLeft = true;
		}
		if( P1lives == 0 && P3lives == 0 && P4lives == 0 ) {
			std::cout << "The winner of the game is " << atBoard[1].name << std::endl;
			oneWithLivesLeft = true;
		}
		if( P1lives == 0 && P2lives == 0 && P4lives == 0 ) {
			std::cout << "The winner of the game is " << atBoard[2].name << std::endl;
			oneWithLivesLeft = true;
		}
		
		
	}
	
	return 0;
};

int GolfBoard::dealRoundDecks( ) {
	int whichDeckCard = 0;
	Deck * newDeck = new Deck( );
	std::cout << "DealRoundDecks process 0 is complete" << std::endl;
	for( int deals = 0; deals != 4; deals++ ) {
		std::cout << "DealRoundDecks process 1 is complete" << std::endl;
		if( P1lives > 0 ) {
			std::cout << "DealRoundDecks process 2.0 is complete" << std::endl;
			currentDeckP1[whichDeckCard] = newDeck->drawCard( );
				std::cout << "DealRoundDecks process 2ish is complete" << std::endl;
			whichCardsUpP1[whichDeckCard] = false;
				std::cout << "DealRoundDecks process 2.1 is complete" << std::endl;
		}
			std::cout << "DealRoundDecks process 2.2 is complete" << std::endl;
		if( P2lives > 0 ) {
				std::cout << "DealRoundDecks process 2.3 is complete" << std::endl;
			currentDeckP2[whichDeckCard] = newDeck->drawCard( );
			whichCardsUpP2[whichDeckCard] = false;
		}
		if( P3lives > 0 ) {
				std::cout << "DealRoundDecks process 2.4 is complete" << std::endl;
			currentDeckP3[whichDeckCard] = newDeck->drawCard( );
			whichCardsUpP3[whichDeckCard] = false;
		}
		if( P4lives > 0 ) {
				std::cout << "DealRoundDecks process 2.3 is complete" << std::endl;
			currentDeckP4[whichDeckCard] = newDeck->drawCard( );
			whichCardsUpP4[whichDeckCard] = false;
		}
		std::cout << "DealRoundDecks process 3 is complete" << std::endl;
	GolfBoard::discard->addAfter( (Item* )(newDeck->drawCard( )));
	std::cout << "DealRoundDecks process 4 is complete" << std::endl;
	}
	std::cout << "DealRoundDecks process 5 is complete" << std::endl;
	return 0;
};


int GolfBoard::playCard( card* wishToPlay, card* wishToDiscard, int whichPlayer, int whichCardSlot ) {
	card* tempoCard = wishToPlay;
	discard->addAfter((Item*)wishToDiscard);
	if( whichPlayer == 1 ) {
		currentDeckP1[whichCardSlot] = tempoCard;
		whichCardsUpP1[whichCardSlot] = true;
	}
	if( whichPlayer == 2 ) {
		currentDeckP2[whichCardSlot] = tempoCard;
		whichCardsUpP2[whichCardSlot] = true;
	}
	if( whichPlayer == 3 ) {
		currentDeckP3[whichCardSlot] = tempoCard;
		whichCardsUpP3[whichCardSlot] = true;
	}
	if( whichPlayer == 4 ) {
		currentDeckP4[whichCardSlot] = tempoCard;
		whichCardsUpP4[whichCardSlot] = true;
	}
	return 0;
};

int GolfBoard::showCards( ) {
	if( P1lives > 0 ) {
	std::cout << atBoard[0].name << "'s cards:" << std:: endl;
		for( int i = 1; i != 5; i++ ) {
			if( whichCardsUpP1[i] == true ) {
				std::cout << "Card " << i << " is the " << currentDeckP1[i]->name << std::endl;
			}	
		}
	}
	if( P2lives > 0 ) {
		std::cout << atBoard[0].name << "'s cards:" << std:: endl;
		for( int i = 1; i != 5; i++ ) {
			if( whichCardsUpP2[i] == true ) {
				std::cout << "Card " << i << " is the " << currentDeckP2[i]->name << std::endl;
			}	
		}
	}
	if( P3lives > 0 ) {
		std::cout << atBoard[0].name << "'s cards:" << std:: endl;
		for( int i = 1; i != 5; i++ ) {
			if( whichCardsUpP3[i] == true ) {
				std::cout << "Card " << i << " is the " << currentDeckP3[i]->name << std::endl;
			}			
		}
	}
	if( P4lives > 0 ) {
		std::cout << atBoard[0].name << "'s cards:" << std:: endl;
		for( int i = 1; i != 5 ; i++ ) {
			if( whichCardsUpP4[i] == true ) {
				std::cout << "Card " << i << " is the " << currentDeckP4[i]->name << std::endl;
			}
		}		
	}
	std::cout << "The card on the top of the discard is " << (*((card*)discard)).name << std::endl;
	return 0;
};

TempPlayer GolfBoard::determineScore( ) {
	if( P1lives > 0 ){
		if( currentDeckP1[0]->value == currentDeckP1[1]->value ) {
			if( currentDeckP1[0]->value != 13 ){
				if( currentDeckP1[0]->value != 0 ){
					currentDeckP1[0]->value = 0;
					currentDeckP1[1]->value = 0;
				}
			}
		}
		if( currentDeckP1[0]->value == currentDeckP1[2]->value ) {
			if( currentDeckP1[0]->value != 13 ){
				if( currentDeckP1[0]->value != 0 ){
					currentDeckP1[0]->value = 0;
					currentDeckP1[2]->value = 0;
				}
			}
		}
		if( currentDeckP1[0]->value == currentDeckP1[3]->value ) {
			if( currentDeckP1[0]->value != 13 ){
				if( currentDeckP1[0]->value != 0 ){
					currentDeckP1[0]->value = 0;
					currentDeckP1[3]->value = 0;
				}
			}
		}
		if( currentDeckP1[1]->value == currentDeckP1[2]->value ) {
			if( currentDeckP1[1]->value != 13 ){
				if( currentDeckP1[1]->value != 0 ){
					currentDeckP1[1]->value = 0;
					currentDeckP1[2]->value = 0;
				}
			}
		}
		if( currentDeckP1[1]->value == currentDeckP1[3]->value ) {
			if( currentDeckP1[1]->value != 13 ){
				if( currentDeckP1[1]->value != 0 ){
					currentDeckP1[1]->value = 0;
					currentDeckP1[3]->value = 0;
				}
			}
		}
		if( currentDeckP1[2]->value == currentDeckP1[3]->value ) {
			if( currentDeckP1[2]->value != 13 ){
				if( currentDeckP1[2]->value != 0 ){
					currentDeckP1[2]->value = 0;
					currentDeckP1[3]->value = 0;
				}
			}
		}
		for( int i = 0; i < 4; i++ ) {
			totalP1Score = currentDeckP1[i]->value + totalP1Score;
		}
	}
	if( P2lives > 0 ){
		if( currentDeckP2[0]->value == currentDeckP2[1]->value ) {
			if( currentDeckP2[0]->value != 13 ){
				if( currentDeckP2[0]->value != 0 ){
					currentDeckP2[0]->value = 0;
					currentDeckP2[1]->value = 0;
				}
			}
		}
		if( currentDeckP2[0]->value == currentDeckP2[2]->value ) {
			if( currentDeckP2[0]->value != 13 ){
				if( currentDeckP2[0]->value != 0 ){
					currentDeckP2[0]->value = 0;
					currentDeckP2[2]->value = 0;
				}
			}
		}
		if( currentDeckP2[0]->value == currentDeckP2[3]->value ) {
			if( currentDeckP2[0]->value != 13 ){
				if( currentDeckP2[0]->value != 0 ){
					currentDeckP2[0]->value = 0;
					currentDeckP2[3]->value = 0;
				}
			}
		}
		if( currentDeckP2[1]->value == currentDeckP2[2]->value ) {
			if( currentDeckP2[1]->value != 13 ){
				if( currentDeckP2[1]->value != 0 ){
					currentDeckP2[1]->value = 0;
					currentDeckP2[2]->value = 0;
				}
			}
		}
		if( currentDeckP2[1]->value == currentDeckP2[3]->value ) {
			if( currentDeckP2[1]->value != 13 ){
				if( currentDeckP2[1]->value != 0 ){
					currentDeckP2[1]->value = 0;
					currentDeckP2[3]->value = 0;
				}
			}
		}
		if( currentDeckP2[2]->value == currentDeckP2[3]->value ) {
			if( currentDeckP2[2]->value != 13 ){
				if( currentDeckP2[2]->value != 0 ){
					currentDeckP2[2]->value = 0;
					currentDeckP2[3]->value = 0;
				}
			}
		}
		for( int i = 0; i < 4; i++ ) {
			totalP2Score = currentDeckP2[i]->value + totalP2Score;
		}
	}
	if( P3lives > 0 ){
		if( currentDeckP3[0]->value == currentDeckP3[1]->value ) {
			if( currentDeckP3[0]->value != 13 ){
				if( currentDeckP3[0]->value != 0 ){
					currentDeckP3[0]->value = 0;
					currentDeckP3[1]->value = 0;
				}
			}
		}
		if( currentDeckP3[0]->value == currentDeckP3[2]->value ) {
			if( currentDeckP3[0]->value != 13 ){
				if( currentDeckP3[0]->value != 0 ){
					currentDeckP3[0]->value = 0;
					currentDeckP3[2]->value = 0;
				}
			}
		}
		if( currentDeckP3[0]->value == currentDeckP3[3]->value ) {
			if( currentDeckP3[0]->value != 13 ){
				if( currentDeckP3[0]->value != 0 ){
					currentDeckP3[0]->value = 0;
					currentDeckP3[3]->value = 0;
				}
			}
		}
		if( currentDeckP3[1]->value == currentDeckP3[2]->value ) {
			if( currentDeckP3[1]->value != 13 ){
				if( currentDeckP3[1]->value != 0 ){
					currentDeckP3[1]->value = 0;
					currentDeckP3[2]->value = 0;
				}
			}
		}
		if( currentDeckP3[1]->value == currentDeckP3[3]->value ) {
			if( currentDeckP3[1]->value != 13 ){
				if( currentDeckP3[1]->value != 0 ){
					currentDeckP3[1]->value = 0;
					currentDeckP3[3]->value = 0;
				}
			}
		}
		if( currentDeckP3[2]->value == currentDeckP3[3]->value ) {
			if( currentDeckP3[2]->value != 13 ){
				if( currentDeckP3[2]->value != 0 ){
					currentDeckP3[2]->value = 0;
					currentDeckP3[3]->value = 0;
				}
			}
		}
		for( int i = 0; i < 4; i++ ) {
			totalP3Score = currentDeckP3[i]->value + totalP3Score;
		}
	}
	if( P4lives > 0 ){
		if( currentDeckP4[0]->value == currentDeckP4[1]->value ) {
			if( currentDeckP4[0]->value != 13 ){
				if( currentDeckP4[0]->value != 0 ){
					currentDeckP4[0]->value = 0;
					currentDeckP4[1]->value = 0;
				}
			}
		}
		if( currentDeckP4[0]->value == currentDeckP4[2]->value ) {
			if( currentDeckP4[0]->value != 13 ){
				if( currentDeckP4[0]->value != 0 ){
					currentDeckP4[0]->value = 0;
					currentDeckP4[2]->value = 0;
				}
			}
		}
		if( currentDeckP4[0]->value == currentDeckP4[3]->value ) {
			if( currentDeckP4[0]->value != 13 ){
				if( currentDeckP4[0]->value != 0 ){
					currentDeckP4[0]->value = 0;
					currentDeckP4[3]->value = 0;
				}
			}
		}
		if( currentDeckP4[1]->value == currentDeckP4[2]->value ) {
			if( currentDeckP4[1]->value != 13 ){
				if( currentDeckP4[1]->value != 0 ){
					currentDeckP4[1]->value = 0;
					currentDeckP4[2]->value = 0;
				}
			}
		}
		if( currentDeckP4[1]->value == currentDeckP4[3]->value ) {
			if( currentDeckP4[1]->value != 13 ){
				if( currentDeckP4[1]->value != 0 ){
					currentDeckP4[1]->value = 0;
					currentDeckP4[3]->value = 0;
				}
			}
		}
		if( currentDeckP4[2]->value == currentDeckP4[3]->value ) {
			if( currentDeckP4[2]->value != 13 ){
				if( currentDeckP4[2]->value != 0 ){
					currentDeckP4[2]->value = 0;
					currentDeckP4[3]->value = 0;
				}
			}
		}
		for( int i = 0; i < 4; i++ ) {
			totalP4Score = currentDeckP4[i]->value + totalP4Score;
		}
	}
	
	if( totalP1Score > totalP2Score ){
		if( totalP1Score > totalP3Score ){
			if( totalP1Score > totalP4Score ) {
				P1lives--;
				return atBoard[0];
			} else { 
				P4lives--;
				return atBoard[3];
			} 
		} else { if( totalP3Score > totalP4Score ){
				P3lives--;
				return atBoard[2];
			} else {
				P4lives--;
				return atBoard[3];
			}
		}
	} else { 
		if( totalP2Score > totalP3Score ) {
			if( totalP2Score > totalP4Score ) {
				P2lives--;
				return atBoard[1];
			} else {
				P4lives--;
				return atBoard[3];
			}
		} else {
			if( totalP3Score > totalP4Score ) {
				P3lives--;
				return atBoard[2];
			} else {
				P4lives--;
				return atBoard[3];
			}
		}
	}
		
			
	
};
int GolfBoard::AITurn( int player ) {
	if( player == 1 ){
		if( ((card*)discard)->value != 13 ) {
			if( ((card*)discard)->value <= currentDeckP1[3]->value ) {
				if( currentDeckP1[2]->value == 13 ) {
					playCard( (card*)discard, currentDeckP1[3], 1, 3 );
				} else {
					if( ((card*)discard)->value == currentDeckP1[3]->value ) {
						if( currentDeckP1[3]->value == 13 && whichCardsUpP1[3] == false ) {
							playCard((card*)discard, currentDeckP1[3], 1, 3 );
						} else {
							if( whichCardsUpP1[0] == false ) {
								playCard( (card*)discard, currentDeckP1[0], 1, 0 );
							} else {
								if( whichCardsUpP1[1] == false ) { 
									playCard( (card*)discard, currentDeckP1[1], 1, 1 );
								} else {
								AITurnDraw( player );
							}
							}
						}
					} else {
						if( whichCardsUpP1[0] == false ) {
							playCard( (card*)discard, currentDeckP1[0], 1, 0 );
						} else { 
							if( whichCardsUpP1[1] == false ) {
								playCard( (card*)discard, currentDeckP1[1], 1, 1 );
							} else {
								AITurnDraw( player );
							}
						
						}
					}
				} 
			} else {
				if( currentDeckP1[3]->value == 13 ) {
					
					if( (((card*)(discard->value))->value) == currentDeckP1[3]->value ) {
						if( currentDeckP1[3]->value == 13 && whichCardsUpP1[3] == false ) {
							playCard( (card*)discard, currentDeckP1[3], 1, 3 );
						} else {
							if( whichCardsUpP1[0] == false ) {
								playCard( (card*)discard, currentDeckP1[0], 1, 0 );
							} else {
								if( whichCardsUpP1[1] == false ) { 
									playCard( (card*)discard, currentDeckP1[1], 1, 1 );
								} else {
								AITurnDraw( player );
							}
							}
						}
					} else {
						if( whichCardsUpP1[0] == false ) {
							playCard( (card*)discard, currentDeckP1[0], 1, 0 );
						} else { 
							if( whichCardsUpP1[1] == false ) {
								playCard( (card*)discard, currentDeckP1[1], 1, 1 );
							} else {
								AITurnDraw( player );
							}
					
						}
					}
				} else {
					
				}
			}
		} else {
			AITurnDraw( player );
		}
	}
	if( player == 2 ){
		if( (((card*)(discard->value))->value) != 13 ) {
			if( (((card*)(discard->value))->value) <= currentDeckP2[3]->value ) {
				if( currentDeckP2[2]->value == 13 ) {
					playCard( (card*)discard, currentDeckP2[3], 1, 3 );
				} else {
					if( (((card*)(discard->value))->value) == currentDeckP2[3]->value ) {
						if( currentDeckP2[3]->value == 13 && whichCardsUpP2[3] == false ) {
							playCard( (card*)discard, currentDeckP2[3], 1, 3 );
						} else {
							if( whichCardsUpP2[0] == false ) {
								playCard( (card*)discard, currentDeckP2[0], 1, 0 );
							} else {
								if( whichCardsUpP2[1] == false ) { 
									playCard( (card*)discard, currentDeckP2[1], 1, 1 );
								} else {
								AITurnDraw( player );
							}
							}
						}
					} else {
						if( whichCardsUpP2[0] == false ) {
							playCard( (card*)discard, currentDeckP2[0], 1, 0 );
						} else { 
							if( whichCardsUpP2[1] == false ) {
								playCard( (card*)discard, currentDeckP2[1], 1, 1 );
							} else {
								AITurnDraw( player );
							}
						
						}
					}
				} 
			} else {
				if( currentDeckP2[3]->value == 13 ) {
					
					if( (((card*)(discard->value))->value) == currentDeckP2[3]->value ) {
						if( currentDeckP2[3]->value == 13 && whichCardsUpP2[3] == false ) {
							playCard( (card*)discard, currentDeckP2[3], 1, 3 );
						} else {
							if( whichCardsUpP2[0] == false ) {
								playCard( (card*)discard, currentDeckP2[0], 1, 0 );
							} else {
								if( whichCardsUpP2[1] == false ) { 
									playCard( (card*)discard, currentDeckP2[1], 1, 1 );
								} else {
								AITurnDraw( player );
							}
							}
						}
					} else {
						if( whichCardsUpP2[0] == false ) {
							playCard( (card*)discard, currentDeckP2[0], 1, 0 );
						} else { 
							if( whichCardsUpP2[1] == false ) {
								playCard( (card*)discard, currentDeckP2[1], 1, 1 );
							} else {
								AITurnDraw( player );
							}
					
						}
					}
				} else {
					
				}
			}
		} else {
			AITurnDraw( player );
		}
	}
	if( player == 3 ){
		if( (((card*)(discard->value))->value) != 13 ) {
			if( (((card*)(discard->value))->value) <= currentDeckP3[3]->value ) {
				if( currentDeckP3[2]->value == 13 ) {
					playCard( (card*)discard, currentDeckP3[3], 1, 3 );
				} else {
					if( (((card*)(discard->value))->value) == currentDeckP3[3]->value ) {
						if( currentDeckP3[3]->value == 13 && whichCardsUpP3[3] == false ) {
							playCard( (card*)discard, currentDeckP3[3], 1, 3 );
						} else {
							if( whichCardsUpP3[0] == false ) {
								playCard( (card*)discard, currentDeckP3[0], 1, 0 );
							} else {
								if( whichCardsUpP3[1] == false ) { 
									playCard( (card*)discard, currentDeckP3[1], 1, 1 );
								} else {
								AITurnDraw( player );
							}
							}
						}
					} else {
						if( whichCardsUpP3[0] == false ) {
							playCard( (card*)discard, currentDeckP3[0], 1, 0 );
						} else { 
							if( whichCardsUpP3[1] == false ) {
								playCard( (card*)discard, currentDeckP3[1], 1, 1 );
							} else {
								AITurnDraw( player );
							}
						
						}
					}
				} 
			} else {
				if( currentDeckP3[3]->value == 13 ) {
					
					if( (((card*)(discard->value))->value) == currentDeckP3[3]->value ) {
						if( currentDeckP3[3]->value == 13 && whichCardsUpP3[3] == false ) {
							playCard( (card*)discard, currentDeckP3[3], 1, 3 );
						} else {
							if( whichCardsUpP3[0] == false ) {
								playCard( (card*)discard, currentDeckP3[0], 1, 0 );
							} else {
								if( whichCardsUpP1[1] == false ) { 
									playCard( (card*)discard, currentDeckP3[1], 1, 1 );
								} else {
								AITurnDraw( player );
							}
							}
						}
					} else {
						if( whichCardsUpP3[0] == false ) {
							playCard( (card*)discard, currentDeckP3[0], 1, 0 );
						} else { 
							if( whichCardsUpP3[1] == false ) {
								playCard( (card*)discard, currentDeckP3[1], 1, 1 );
							} else {
								AITurnDraw( player );
							}
					
						}
					}
				} else {
					
				}
			}
		} else {
			AITurnDraw( player );
		}
	}
	if( player == 4 ){
		if( (((card*)(discard->value))->value) != 13 ) {
			if( (((card*)(discard->value))->value) <= currentDeckP4[3]->value ) {
				if( currentDeckP4[2]->value == 13 ) {
					playCard( (card*)discard, currentDeckP4[3], 1, 3 );
				} else {
					if( (((card*)(discard->value))->value) == currentDeckP4[3]->value ) {
						if( currentDeckP4[3]->value == 13 && whichCardsUpP4[3] == false ) {
							playCard( (card*)discard, currentDeckP4[3], 1, 3 );
						} else {
							if( whichCardsUpP4[0] == false ) {
								playCard( (card*)discard, currentDeckP4[0], 1, 0 );
							} else {
								if( whichCardsUpP4[1] == false ) { 
									playCard( (card*)discard, currentDeckP4[1], 1, 1 );
								} else {
								AITurnDraw( player );
							}
							}
						}
					} else {
						if( whichCardsUpP4[0] == false ) {
							playCard( (card*)discard, currentDeckP4[0], 1, 0 );
						} else { 
							if( whichCardsUpP4[1] == false ) {
								playCard( (card*)discard, currentDeckP4[1], 1, 1 );
							} else {
								AITurnDraw( player );
							}
						
						}
					}
				} 
			} else {
				if( currentDeckP4[3]->value == 13 ) {
					
					if( (((card*)(discard->value))->value) == currentDeckP4[3]->value ) {
						if( currentDeckP4[3]->value == 13 && whichCardsUpP4[3] == false ) {
							playCard( (card*)discard, currentDeckP4[3], 1, 3 );
						} else {
							if( whichCardsUpP4[0] == false ) {
								playCard( (card*)discard, currentDeckP4[0], 1, 0 );
							} else {
								if( whichCardsUpP4[1] == false ) { 
									playCard( (card*)discard, currentDeckP4[1], 1, 1 );
								} else {
								AITurnDraw( player );
							}
							}
						}
					} else {
						if( whichCardsUpP4[0] == false ) {
							playCard( (card*)discard, currentDeckP4[0], 1, 0 );
						} else { 
							if( whichCardsUpP4[1] == false ) {
								playCard( (card*)discard, currentDeckP4[1], 1, 1 );
							} else {
								AITurnDraw( player );
							}
					
						}
					}
				} else {
					
				}
			}
		} else {
			AITurnDraw( player );
		}
	}
	return 0;
};


int GolfBoard::AITurnDraw( int player ) {
	card* temp = newDeck.drawCard( );
	if( player == 1 ){
		if( temp->value <= currentDeckP1[2]->value ) {
			if( currentDeckP1[2]->value == 13 ) {
				playCard( temp, currentDeckP1[3], 1, 3 );
			} else {
				if( temp->value == currentDeckP1[3]->value ) {
					if( currentDeckP1[3]->value == 13 && whichCardsUpP1[3] == false ) {
						playCard( temp, currentDeckP1[3], 1, 3 );
					} else {
						if( whichCardsUpP1[0] == false ) {
							playCard( temp, currentDeckP1[0], 1, 0 );
						} else {
							if( whichCardsUpP1[1] == false ) { 
								playCard( temp, currentDeckP1[1], 1, 1 );
							} else {
								if( whichCardsUpP1[2] == false ) {
									playCard( temp, currentDeckP1[2], 1, 2 );
								} else { 
								playCard( currentDeckP1[3], temp, 1, 3 );
								}
						}
					}
					}
				} else {
					if( whichCardsUpP1[0] == false ) {
						playCard( temp, currentDeckP1[0], 1, 0 );
					} else { 
						if( whichCardsUpP1[1] == false ) {
							playCard( temp, currentDeckP1[1], 1, 1 );
						} else {
							if( whichCardsUpP1[2] == false ) {
								playCard( temp, currentDeckP1[2], 1, 2 );
							} else { 
								playCard( currentDeckP1[3], temp, 1, 3 );						 
							}
						}
				
					}
				}
			} 
		} else {
			if( currentDeckP1[3]->value != 13 ) {
			
				if( temp->value == currentDeckP1[3]->value ) {
					if( currentDeckP1[3]->value == 13 && whichCardsUpP1[3] == false ) {
						playCard( temp, currentDeckP1[3], 1, 3 );
					} else {
						if( whichCardsUpP1[0] == false ) {
							playCard( temp, currentDeckP1[0], 1, 0 );
						} else {
							if( whichCardsUpP1[1] == false ) { 
								playCard( temp, currentDeckP1[1], 1, 1 );
							} else {
								if( whichCardsUpP1[3] == false ) {
								playCard( temp, currentDeckP1[3], 1, 3 );
							} else { 
								playCard( currentDeckP1[2], temp, 1, 2 );						 
							}
							}
						}
					}
				} else {
					if( whichCardsUpP1[0] == false ) {
						playCard( temp, currentDeckP1[0], 1, 0 );
					} else { 
						if( whichCardsUpP1[1] == false ) {
							playCard( temp, currentDeckP1[1], 1, 1 );
						} else {
							if( whichCardsUpP1[2] == false ) {
								playCard( temp, currentDeckP1[3], 1, 3 );
							} else { 
								playCard( currentDeckP1[2], temp, 1, 2 );						 
							}
						}
				
					}
				}
			} else {
				playCard( temp, currentDeckP1[3], 1, 3 );
			}
		}
	}
	if( player == 2 ){
		if( temp->value <= currentDeckP2[2]->value ) {
			if( currentDeckP2[2]->value == 13 ) {
				playCard( temp, currentDeckP2[3], 1, 3 );
			} else {
				if( temp->value == currentDeckP2[3]->value ) {
					if( currentDeckP2[3]->value == 13 && whichCardsUpP2[3] == false ) {
						playCard( temp, currentDeckP2[3], 1, 3 );
					} else {
						if( whichCardsUpP2[0] == false ) {
							playCard( temp, currentDeckP2[0], 1, 0 );
						} else {
							if( whichCardsUpP2[1] == false ) { 
								playCard( temp, currentDeckP2[1], 1, 1 );
							} else {
								if( whichCardsUpP2[2] == false ) {
									playCard( temp, currentDeckP2[2], 1, 2 );
								} else { 
								playCard( currentDeckP2[3], temp, 1, 3 );
								}
						}
					}
					}
				} else {
					if( whichCardsUpP2[0] == false ) {
						playCard( temp, currentDeckP2[0], 1, 0 );
					} else { 
						if( whichCardsUpP2[1] == false ) {
							playCard( temp, currentDeckP2[1], 1, 1 );
						} else {
							if( whichCardsUpP2[2] == false ) {
								playCard( temp, currentDeckP2[2], 1, 2 );
							} else { 
								playCard( currentDeckP2[3], temp, 1, 3 );						 
							}
						}
				
					}
				}
			} 
		} else {
			if( currentDeckP2[3]->value != 13 ) {
			
				if( temp->value == currentDeckP2[3]->value ) {
					if( currentDeckP2[3]->value == 13 && whichCardsUpP2[3] == false ) {
						playCard( temp, currentDeckP2[3], 1, 3 );
					} else {
						if( whichCardsUpP2[0] == false ) {
							playCard( temp, currentDeckP2[0], 1, 0 );
						} else {
							if( whichCardsUpP2[1] == false ) { 
								playCard( temp, currentDeckP2[1], 1, 1 );
							} else {
								if( whichCardsUpP2[3] == false ) {
								playCard( temp, currentDeckP2[3], 1, 3 );
							} else { 
								playCard( currentDeckP2[2], temp, 1, 2 );						 
							}
							}
						}
					}
				} else {
					if( whichCardsUpP2[0] == false ) {
						playCard( temp, currentDeckP2[0], 1, 0 );
					} else { 
						if( whichCardsUpP2[1] == false ) {
							playCard( temp, currentDeckP2[1], 1, 1 );
						} else {
							if( whichCardsUpP2[2] == false ) {
								playCard( temp, currentDeckP2[3], 1, 3 );
							} else { 
								playCard( currentDeckP2[2], temp, 1, 2 );						 
							}
						}
				
					}
				}
			} else {
				playCard( temp, currentDeckP2[3], 1, 3 );
			}
		}
	}
	if( player == 3 ){
		if( temp->value <= currentDeckP3[2]->value ) {
			if( currentDeckP3[2]->value == 13 ) {
				playCard( temp, currentDeckP3[3], 1, 3 );
			} else {
				if( temp->value == currentDeckP3[3]->value ) {
					if( currentDeckP3[3]->value == 13 && whichCardsUpP3[3] == false ) {
						playCard( temp, currentDeckP3[3], 1, 3 );
					} else {
						if( whichCardsUpP3[0] == false ) {
							playCard( temp, currentDeckP3[0], 1, 0 );
						} else {
							if( whichCardsUpP3[1] == false ) { 
								playCard( temp, currentDeckP3[1], 1, 1 );
							} else {
								if( whichCardsUpP3[2] == false ) {
									playCard( temp, currentDeckP3[2], 1, 2 );
								} else { 
								playCard( currentDeckP3[3], temp, 1, 3 );
								}
						}
					}
					}
				} else {
					if( whichCardsUpP3[0] == false ) {
						playCard( temp, currentDeckP3[0], 1, 0 );
					} else { 
						if( whichCardsUpP3[1] == false ) {
							playCard( temp, currentDeckP3[1], 1, 1 );
						} else {
							if( whichCardsUpP3[2] == false ) {
								playCard( temp, currentDeckP3[2], 1, 2 );
							} else { 
								playCard( currentDeckP3[3], temp, 1, 3 );						 
							}
						}
				
					}
				}
			} 
		} else {
			if( currentDeckP3[3]->value != 13 ) {
			
				if( temp->value == currentDeckP3[3]->value ) {
					if( currentDeckP3[3]->value == 13 && whichCardsUpP3[3] == false ) {
						playCard( temp, currentDeckP3[3], 1, 3 );
					} else {
						if( whichCardsUpP3[0] == false ) {
							playCard( temp, currentDeckP3[0], 1, 0 );
						} else {
							if( whichCardsUpP3[1] == false ) { 
								playCard( temp, currentDeckP3[1], 1, 1 );
							} else {
								if( whichCardsUpP3[3] == false ) {
								playCard( temp, currentDeckP3[3], 1, 3 );
							} else { 
								playCard( currentDeckP3[2], temp, 1, 2 );						 
							}
							}
						}
					}
				} else {
					if( whichCardsUpP3[0] == false ) {
						playCard( temp, currentDeckP3[0], 1, 0 );
					} else { 
						if( whichCardsUpP3[1] == false ) {
							playCard( temp, currentDeckP3[1], 1, 1 );
						} else {
							if( whichCardsUpP3[2] == false ) {
								playCard( temp, currentDeckP3[3], 1, 3 );
							} else { 
								playCard( currentDeckP3[2], temp, 1, 2 );						 
							}
						}
				
					}
				}
			} else {
				playCard( temp, currentDeckP3[3], 1, 3 );
			}
		}
	}
	if( player == 4 ){
		if( temp->value <= currentDeckP4[2]->value ) {
			if( currentDeckP4[2]->value == 13 ) {
				playCard( temp, currentDeckP4[3], 1, 3 );
			} else {
				if( temp->value == currentDeckP4[3]->value ) {
					if( currentDeckP4[3]->value == 13 && whichCardsUpP4[3] == false ) {
						playCard( temp, currentDeckP4[3], 1, 3 );
					} else {
						if( whichCardsUpP4[0] == false ) {
							playCard( temp, currentDeckP4[0], 1, 0 );
						} else {
							if( whichCardsUpP4[1] == false ) { 
								playCard( temp, currentDeckP4[1], 1, 1 );
							} else {
								if( whichCardsUpP4[2] == false ) {
									playCard( temp, currentDeckP4[2], 1, 2 );
								} else { 
								playCard( currentDeckP4[3], temp, 1, 3 );
								}
						}
					}
					}
				} else {
					if( whichCardsUpP4[0] == false ) {
						playCard( temp, currentDeckP4[0], 1, 0 );
					} else { 
						if( whichCardsUpP4[1] == false ) {
							playCard( temp, currentDeckP4[1], 1, 1 );
						} else {
							if( whichCardsUpP4[2] == false ) {
								playCard( temp, currentDeckP4[2], 1, 2 );
							} else { 
								playCard( currentDeckP4[3], temp, 1, 3 );						 
							}
						}
				
					}
				}
			} 
		} else {
			if( currentDeckP4[3]->value != 13 ) {
			
				if( temp->value == currentDeckP4[3]->value ) {
					if( currentDeckP4[3]->value == 13 && whichCardsUpP4[3] == false ) {
						playCard( temp, currentDeckP4[3], 1, 3 );
					} else {
						if( whichCardsUpP4[0] == false ) {
							playCard( temp, currentDeckP4[0], 1, 0 );
						} else {
							if( whichCardsUpP4[1] == false ) { 
								playCard( temp, currentDeckP4[1], 1, 1 );
							} else {
								if( whichCardsUpP4[3] == false ) {
								playCard( temp, currentDeckP4[3], 1, 3 );
							} else { 
								playCard( currentDeckP4[2], temp, 1, 2 );						 
							}
							}
						}
					}
				} else {
					if( whichCardsUpP4[0] == false ) {
						playCard( temp, currentDeckP4[0], 1, 0 );
					} else { 
						if( whichCardsUpP4[1] == false ) {
							playCard( temp, currentDeckP4[1], 1, 1 );
						} else {
							if( whichCardsUpP4[2] == false ) {
								playCard( temp, currentDeckP4[3], 1, 3 );
							} else { 
								playCard( currentDeckP4[2], temp, 1, 2 );						 
							}
						}
				
					}
				}
			} else {
				playCard( temp, currentDeckP4[3], 1, 3 );
			}
		}
	}
	return 0;
};
	
int GolfBoard::CAPTCHATurn( ){ 

return 0;
};


int main( int argv, char* argc[] ) {
	std::cout << "step 0" << std::endl;
	
	TempPlayer oneo;
	oneo.NameThem( "Jim" );
	TempPlayer twoo;
	twoo.NameThem( "Dave" );
	TempPlayer threeo;
	threeo.NameThem( "Mary" );
	TempPlayer fouro;
	fouro.NameThem( "Trish" );
	std::cout << "step 1" << std::endl;
	GolfBoard daboard( oneo, twoo, threeo, fouro );
	std::cout << "step 2" << std::endl;
	
	daboard.playGolf( );
	std::cout << "step 3" << std::endl;
	
};