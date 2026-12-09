#ifndef POKEDEX_ENUMNAMES_HXX
#define POKEDEX_ENUMNAMES_HXX

#include <quasar.hxx>
#include <pokedex_enum.hxx>
#include <string>

namespace
quasar {
    namespace
    pokedex {
        struct
        pokemonIdName {
            quasar::pokedex::pokemonId id;
            std::string name;
        };
    }
}

#endif /* POKEDEX_ENUMNAMES_HXX */
