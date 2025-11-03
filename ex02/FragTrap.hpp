#pragma once

#include "ClapTrap.hpp"
#include <iostream>

class FragTrap : public ClapTrap
{
public:
    FragTrap();
    FragTrap(std::string name);
    FragTrap &operator=(const FragTrap &other);
    FragTrap(const FragTrap &other);
    ~FragTrap();
    void attack(const std::string &target);
    void highFivesGuys(void);
};
