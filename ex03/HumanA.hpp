#ifndef HUMANA_HPP
# define HUMANA_HPP

#include "Weapon.hpp"

class HumanA {
	private:
	std::string _name;
	Weapon& _weapon;
	public:
	HumanA();
	HumanA(std::string name, Weapon);
	~HumanA();
	void attack();
};

#endif