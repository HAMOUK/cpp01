#include "HumanA.hpp"

HumanA::HumanA(){}

HumanA::HumanA(std::string name, Weapon weapon){
	_name = name;
	_weapon = weapon;
}

HumanA::~HumanA(){
	std::cout << _name << " destroyed" << std::endl;
}

void HumanA::attack(){
	std::cout << _name << " attack with " << _weapon.getType() << std::endl;
}
