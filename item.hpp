#ifndef QUASAR_ITEM_HPP
#define QUASAR_ITEM_HPP

#include <string_view>
#include <vector>
#include "primals.hpp"

namespace quasar::pokedex {

    enum class ItemId : u8 {
        None,
        Potion,
        SuperPotion,
        PokeBall,
        Count
    };

    struct ItemProps {
        std::string_view name;
        u32 price;
        i16 value;
    };

    const ItemProps *item_props(ItemId id);

    struct Slot {
        ItemId id;
        u8     qty;
    };

    class Inventory {
    public:
        static constexpr std::size_t max_slots = 32;
        static constexpr u8          stack_max = 99;

        explicit Inventory(u32 money = 0) : money_(money) {}

        bool        add   (ItemId id, u8 qty);
        bool        remove(ItemId id, u8 qty);
        Slot       *find  (ItemId id);
        const Slot *find  (ItemId id) const;
        bool        spend (u32 amount);
        void        print () const;

        u32 money() const { return money_; }

    private:
        std::vector<Slot> slots_;
        u32               money_;
    };

    bool shop_buy(Inventory &inv, ItemId id, u8 qty);

}

#endif // QUASAR_ITEM_HPP
