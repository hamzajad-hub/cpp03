#pragma once

#include "ClapTrap.hpp"
#include <iostream>

class ScavTrap : public ClapTrap
{
public:
    ScavTrap();
    ScavTrap(std::string name);
    ScavTrap &operator=(const ScavTrap &other);
    ScavTrap(const ScavTrap &other);
    ~ScavTrap();
    void attack(const std::string &target);
    void guardGate();
};
