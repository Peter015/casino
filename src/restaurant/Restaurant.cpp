#include <iostream>
#include "../House/LCG.hpp"

class Table{
public:
	double capacity;
	Table(){
		capacity = 4;
	}
};

class Menu{
public:
	std::string meal[8];
	Menu(){
		meal[0] = "Chicken Dumpling Soup";
		meal[1] = "Spanish Chicken Soup";
		meal[2] = "Cheese Burger Soup";
		meal[3] = "Suspicious Stew";
		meal[4] = "Lava Soup";
		meal[5] = "Stupendous Stew";
		meal[6] = "Jurassic Soup";
		meal[7] = "Sausage Tortellini Soup";
	}
};

class Customer{
public:
	Table* table;
	std::string order(Menu* menu, Lcg* rando){
		int index = rando->next(0, 8);
		return menu->meal[index];
	}
};

class Server{
public:
	Customer* customer;
	Table* table[15];
	Menu* menu;
	int seat(Customer* customer){
		int index = 0;
		if (table[index] != nullptr){
			customer->table = table[index];
			table[index] = nullptr;
		}
		else{
			index = index +1;
		}
		return index;
	}

	void bring(Customer* customer){
		Customer* cust = new Customer();
		int index = seat(cust);
		cust->table = table[index];			
	}
};

int main(int argc, char* argv[]){
	Lcg rando;
	Menu menu;
	Customer customer;
	std::string order = customer.order(&menu, &rando);

	std::cout << "Customer orderd: " << order << std::endl;

	return 0;
}
