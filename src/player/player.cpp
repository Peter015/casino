#include <string>
#include <iostream>
#include "./player.hpp"
#include "../House/Josino.hpp"

Josino::Player::Player (std::string name, Josino::Cage* cage)
{
	this->name = name;
	this->cage = cage;
	this->joken = *(cage->getJoken());
}

Josino::Player::Player () { }

unsigned long Josino::Player::presentJokenValue ()
{
	return this->joken.code();
}
