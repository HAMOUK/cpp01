#include "Zombie.hpp"
#include "randomChump.hpp"
#include "newZombie.hpp"

int	main()
{
	Zombie stackZombie("StackZombie");
	Zombie *heapZombie;

	stackZombie.announce();

	heapZombie = newZombie("heapZombie");
	heapZombie->announce();
	delete heapZombie;

	randomChump("randomZombie");

	return 0;
}
