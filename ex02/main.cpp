#include "FragTrap.hpp"

int main() {
    std::cout << "--- EX02: FRAGTRAP TESTS ---" << std::endl;

    FragTrap frag("Fraggy");

    frag.attack("a crowd");
    frag.highFivesGuys();

   
    std::cout << "\n--- Testing High Damage ---" << std::endl;
    frag.takeDamage(99);
    frag.beRepaired(1);
    frag.takeDamage(100);
    frag.highFivesGuys(); 

    return 0;
}