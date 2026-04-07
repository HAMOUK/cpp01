#include "HumanB.hpp"

HumanB::HumanB(){};

HumanB::HumanB(std::string name) : _weapon(nullptr){
	_name = name;
}

HumanB::~HumanB(){
	std::cout << _name << " destroyed" << std::endl;
}

void HumanB::attack(){
	std::cout << _name << " attack with " << _weapon->getType() << std::endl;
}

void HumanB::setWeapon(Weapon& weapon) {
    _weapon = &weapon;
}