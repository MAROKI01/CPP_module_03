#include "ClapTrap.hpp"

int main() {
    std::cout << "--- EX00: CLAPTRAP TESTS ---" << std::endl;
    ClapTrap clap("Hamid");

    clap.attack("a training dummy");
    clap.takeDamage(5);
    clap.beRepaired(3);

    std::cout << "\n--- Testing Energy Depletion ---" << std::endl;
    for (int i = 0; i < 10; i++) {
        clap.attack("the air");
    }
    clap.beRepaired(5);

    std::cout << "\n--- Testing Death ---" << std::endl;
    ClapTrap deadClap("Sa3id");
    deadClap.takeDamage(20);
    deadClap.attack("nothing");

    return 0;
}