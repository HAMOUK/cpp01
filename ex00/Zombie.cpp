#include "Zombie.hpp"

Zombie::Zombie(std::string str)
{
	_name = str;
}

void	Zombie::announce(void)
{
	std::cout << _name << ":  BraiiiiiiinnnzzzZ..." << std::endl;
}

