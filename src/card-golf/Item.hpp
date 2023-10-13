#ifndef _Item_
#define _Item_

#include <string>
#include <iostream>

class Item{ 
	public:
		Item* next;
		Item* previous;
		void* value;
		//int value;
		
	Item( void* value );
	Item( int value );
	Item* first( );
	Item* last( );
	int howMany( );
	Item* addBefore( void* value );
	Item* addAfter( void* value );
	Item* prepend( void* value );
	Item* append( void* value );
	Item* findObj( int howManyDown );
	void remove( );
};

#endif
