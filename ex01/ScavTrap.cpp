#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap() {
    std::cout << "Default ScavTrap constructor called" << std::endl;
    this->_hitPoints = 100;
    this->_energyPoints = 50;
    this->_attackDamage = 20;
    this->_isGuarding = false;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
    std::cout << "Parametric ScavTrap Default constructor called for " << name << std::endl;
    this->_hitPoints = 100;
    this->_energyPoints = 50;
    this->_attackDamage = 20;
    this->_isGuarding = false;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other) {
    std::cout << "ScavTrap copy constructor called" << std::endl;
    this->_isGuarding = other._isGuarding;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other) {
    std::cout << "ScavTrap assignment operator called" << std::endl;
    if (this != &other) {
        ClapTrap::operator=(other);
        this->_isGuarding = other._isGuarding;
    }
    return *this;
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap destructor called" << std::endl;
}

void ScavTrap::guardGate() {
    if (!_isGuarding) {
        _isGuarding = true;
        std::cout << "ScavTrap " << this->name << " is now in Gate Keeper mode." << std::endl;
    } else {
        std::cout << "ScavTrap " << this->name << " is still in Gate Keeper mode." << std::endl;
    }
}

void ScavTrap::attack(const std::string& target) {
    if (this->_energyPoints > 0 && this->_hitPoints > 0) {
        this->_energyPoints--;
        std::cout << "ScavTrap " << this->name << " attacks " << target << ", dealing " << this->_attackDamage << " points of damage!" << std::endl;
    } else {
        std::cout << "ScavTrap " << this->name << " cannot attack due to insufficient energy or hit points." << std::endl;
    }
}
