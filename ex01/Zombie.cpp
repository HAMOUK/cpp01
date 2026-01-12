#include "Zombie.hpp"

Zombie::Zombie(){
	
}

Zombie::Zombie(std::string str){
	_name = str;
}

Zombie::~Zombie(){
	std::cout << _name << " destroyed" << std::endl;
}

void	Zombie::announce(void){
	std::cout << _name << ":  BraiiiiiiinnnzzzZ..." << std::endl;
}

void	Zombie::setName(std::string name){
	_name = name;
}

