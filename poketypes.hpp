#ifndef QUASAR_POKETYPES_HPP
#define QUASAR_POKETYPES_HPP

#include <array>
#include <string_view>
#include "primals.hpp"

namespace quasar::pokedex {

    enum class PokeType : u8 {
        Grass,
        Fire,
        Water,
        Ghost,
        Psychic,
        Count
    };

    constexpr std::string_view type_name(PokeType t)
    {
        constexpr std::array<std::string_view, std::size_t(PokeType::Count)> names{
            "Grass", "Fire", "Water", "Ghost", "Psychic"
        };
        auto i = static_cast<std::size_t>(t);
        return i < names.size() ? names[i] : "???";
    }

}

#endif // QUASAR_POKETYPES_HPP
