#ifndef _Joken_
#define _Joken_
#include <cstdint>
#include "Game.hpp"

namespace Josino {

class Joken {
	uint_fast64_t _code;
	public:
	Joken( );
	uint_fast64_t code( void );
	void code( uint_fast64_t  );
};

class Cage {
	public:
	Cage( );
	Joken* getJoken( );
	uint_fast64_t value( Joken* );
	void sanction( Game*, Joken*, uint_fast64_t secret );
	void settle( Game*, Joken*, uint_fast64_t amount );
	GameStatus status( Game*, uint_fast64_t secret );
};

}

#endif
