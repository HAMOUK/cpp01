#include "HumanB.hpp"

HumanB::HumanB(){};

HumanB::HumanB(std::string name){
	_name = name;
}

HumanB::~HumanB(){
	std::cout << _name << " destroyed" << std::endl;
}

void HumanB::attack(){
	std::cout << _name << " attack with " << _weapon.getType() << std::endl;
}

