#include <string>
#include <iostream>
#include "Item.hpp"


Item::Item( void* value ) {
	this->value = value;
	this->next = nullptr;
	this->previous = nullptr;
};
Item::Item( int value ) {
	
	int* tempVal = new int( value );
	this->value = (void*)(&value);
	this->next = nullptr;
	this->previous = nullptr;
};

Item* Item::first( ) {
	Item* iter = this;
	while ( iter->previous != nullptr ) {
		iter = iter->previous;
	}
	return iter;
};

Item* Item::last( ) {
	Item* iter = this;
	while( iter->next != nullptr ) {
		iter = iter->next;
	}
	return iter;
};

int Item::howMany( ) {
	Item* iter = first( );
		int count = 1;
		while( iter->next != nullptr ) {
			iter = iter->next;
			count = count++;
		}
		return count;
};

Item* Item::addBefore( void* value ) {
	Item* newItem = new Item( value );
	if( this->previous == nullptr ) {
		this->previous = newItem;
		newItem->next = this;
	} else { 
		this->previous->next = newItem;
		newItem->previous = this->previous;
		this->previous = newItem;
		newItem->next = this;
	}
	return newItem;
};

Item* Item::addAfter( void* value ) {
		Item* newItem = new Item( value );
		if( this->next == nullptr ) {
			this->next = newItem;
			newItem->previous = this;
		} else { 
			this->next->previous = newItem;
			newItem->next = this->next;
			this->next = newItem;
			newItem->previous = this;
		}
		return newItem;
};

Item* Item::prepend( void* value ) {
	Item* newItem = new Item( value );
	this->first ( );
	this->addBefore ( value );
	return newItem;
};
Item* Item::append( void* value ) {
	Item* newItem = new Item( value );
	this->last ( );
	this->addAfter ( value );
	return newItem;
};

Item* Item::findObj( int howManyDown ){
	Item* iter = this;
	while ( iter->previous != nullptr ) {
		iter = iter->previous;
	}
	int current = 1;
	
	while ( current != howManyDown ) {
		iter = iter->next ;
		current++;
		}
		//irrelevent->remove( );
		return iter;
	};
	

void Item::remove( ) {
	while( this->previous != nullptr ) {
		this->previous->next = this->next;
	}
	while( this->next != nullptr ) {
		this->next->previous = this->previous;
		this->next = nullptr;
	}
	this->previous = nullptr;
};