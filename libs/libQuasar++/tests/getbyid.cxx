#include <iostream>
#include <string>
#include <quasar.hxx>
#include <searchid.hxx>

int
main() {
    std::string Name;

    std::cout << "----------" << '\n';
    for(unsigned int i = 0; i <= 1; i++) {
        Name = quasar::SearchId(i);
        std::cout << "Tried: " << i << '\n'
                  << "Got:   " << Name << '\n'
                  << "----------" << std::endl;
    }

    std::cout << '\n' << "Reached end of the loop." << std::endl;
    return 0;
}
