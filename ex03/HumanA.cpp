#include "HumanA.hpp"


HumanA::HumanA(std::string name, Weapon& weapon) : _weapon(weapon){
	_name = name;
}

HumanA::~HumanA(){
	std::cout << _name << " destroyed" << std::endl;
}

void HumanA::attack(){
	std::cout << _name << " attack with " << _weapon.getType() << std::endl;
}
