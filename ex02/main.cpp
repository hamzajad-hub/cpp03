#include "FragTrap.hpp"

#include <iostream>

int main(void)
{
	FragTrap fraggy("Fraggy");
	fraggy.attack("a crate");
	fraggy.takeDamage(60);
	fraggy.beRepaired(30);
	fraggy.highFivesGuys();
	fraggy.takeDamage(100);
	fraggy.beRepaired(10);

	return 0;
}