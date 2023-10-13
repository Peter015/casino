#include "LCG.hpp"
#include <chrono>
#include <cmath>
#include <iostream>

Lcg::Lcg ()
{
	namespace times = std::chrono;
	
	this->coefficient = 25214903917;
	this->constant = 42;
	this->current = times::duration_cast<times::milliseconds>(times::system_clock::now().time_since_epoch()).count();
	this->modulus = pow(2, 48);
}

Lcg::Lcg (int seed)
{
	this->coefficient = 25214903917;
	this->constant = 42;
	this->current = seed;
	this->modulus = pow(2, 48);
}

void Lcg::compute ()
{
	this->current = (coefficient * current + constant) % modulus;
}

unsigned long Lcg::next ()
{
	this->compute();
	return current;
}

unsigned long Lcg::next (int min, int max)
{
	this->compute();

	// unsigned long scaled = this->current / this->modulus;
	double scaled = static_cast<double>(this->current % this->modulus) / this->modulus;
	unsigned long offset = (scaled * (max - min + 1)) + min;

	return offset;
}
