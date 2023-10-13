#ifndef _Player_
#define _Player_

#include <string>
#include "../House/Josino.hpp"

namespace Josino {
	class Player
	{
		Josino::Joken joken;
		Josino::Cage* cage;
		
	public:
		std::string name;
		Player(std::string name, Josino::Cage* cage);
		Player();
		unsigned long presentJokenValue();
	};
}

#endif
