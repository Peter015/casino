#ifndef _Lcg_
#define _Lcg_

class Lcg {
	unsigned long current;
	unsigned long coefficient;
	unsigned long constant;
	unsigned long modulus;
	void compute( );
public:
	Lcg ();
	Lcg (int seed);
	unsigned long next ();
	unsigned long next (int min, int max);
};

#endif
