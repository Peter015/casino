#include "Josino.hpp"
#include "Game.hpp"
#include <iostream>

int main( void ) {
	Josino::Cage cage;
	Josino::Joken* first = cage.getJoken( );

	std::cout << first->code( ) << "\n";
	std::cout << cage.value( first ) << "\n";
	
	return 0;
}
