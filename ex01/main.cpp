#include "ScavTrap.hpp"

int main() {
    std::cout << "--- EX01: SCAVTRAP TESTS ---" << std::endl;
    
    ScavTrap scav("Scavvy");

    scav.attack("a intruder");
    
    scav.guardGate();

    std::cout << "\n--- Testing Copy/Assignment ---" << std::endl;
    ScavTrap scavCopy(scav);
    ScavTrap scavAssign("Temporary");
    scavAssign = scav;

    scavCopy.attack("Target1");
    scavAssign.attack("Target2");

    std::cout << "\n--- End of tests ---" << std::endl;
    return 0;
}