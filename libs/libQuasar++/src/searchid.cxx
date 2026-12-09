#include <iostream>
#include <string>
#include <quasar.hxx>
#include <searchid.hxx>
#include <pokedex_enum.hxx>
#include <pokedex_enumnames.hxx>

namespace
quasar {
    std::string
    SearchId(unsigned int id) {
        static const quasar::pokedex::pokemonIdName names[] = {
            { quasar::pokedex::MissingNo, "MissingNO." },
            { quasar::pokedex::Bulbasaur, "Bulbasaur" }
        };

        for(unsigned int i = 0; i < sizeof(names) / sizeof(names[0]); ++i) {
            if(names[i].id == id) {
                return names[i].name;
            }
        }

        return names[0].name;
    }
}
