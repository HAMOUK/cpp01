#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#include <iostream>

class Zombie {
	private:
		Zombie();
		std::string _name;
	public:
		Zombie(std::string str);
		void announce(void);
};

#endif