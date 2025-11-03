#include "ClapTrap.hpp"

int main()
{
	ClapTrap cl1 = ClapTrap("HERO");
	ClapTrap cl2 = ClapTrap("KIKO");

	cl1.attack("MIDO");
	cl1.takeDamage(11);
	cl1.beRepaired(7);
	cl1.takeDamage(10);

	return 0;
}
