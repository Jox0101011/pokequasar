#ifndef POKEDEX_STRUCT_HXX
#define POKEDEX_STRUCT_HXX

#include <quasar.hxx>
#include <pokedex_enum.hxx>
#include <string>

namespace
quasar {
    namespace
    pokedex {
        struct
        pokemon {
            std::string name;
            quasar::pokedex::pokemonId id;

            pokemon() : name("MissingNO."), id(quasar::pokedex::MissingNo) {}
        };
    }
}

#endif /* POKEDEX_STRUCT_HXX */
