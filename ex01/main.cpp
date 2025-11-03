#include "ScavTrap.hpp"

#include <iostream>

int main(void)
{
	ScavTrap scavvy("Scavvy");
	scavvy.attack("a bad guy");
	scavvy.takeDamage(50);
	scavvy.beRepaired(20);
	scavvy.guardGate();
	scavvy.takeDamage(100);
	scavvy.attack("another bad guy");

	return 0;
}