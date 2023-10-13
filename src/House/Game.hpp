#ifndef _Game_
#define _Game_
#include <cstdint>
#include <vector>

namespace Josino {

	enum class GameStatus {
		unknown, active, inactive
	};

	class Game {
		uint_fast64_t _secret;
	public:
		Game( uint_fast64_t secret );
	};


}

#endif
