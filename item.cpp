#include "item.hpp"

#include <algorithm>
#include <array>
#include <iomanip>
#include <iostream>
#include <utility>

namespace quasar::pokedex {

namespace {
    constexpr std::array<ItemProps, std::size_t(ItemId::Count)> item_table{{
        { "---",                0,  0 },
        { "Potion",             300, 20 },
        { "Super Potion",       700, 50 },
        { "Poke Ball",          200,  1 },
    }};
}

const ItemProps *item_props(ItemId id)
{
    auto i = static_cast<std::size_t>(id);
    return i < item_table.size() ? &item_table[i] : nullptr;
}

const Slot *Inventory::find(ItemId id) const
{
    auto it = std::find_if(slots_.begin(), slots_.end(),
                           [id](const Slot &s) { return s.id == id; });
    return it != slots_.end() ? &*it : nullptr;
}

Slot *Inventory::find(ItemId id)
{
    return const_cast<Slot *>(std::as_const(*this).find(id));
}

bool Inventory::add(ItemId id, u8 qty)
{
    if (id == ItemId::None || !item_props(id) || qty == 0)
        return false;

    if (Slot *s = find(id)) {
        if (s->qty + qty > stack_max)
            return false;
        s->qty = static_cast<u8>(s->qty + qty);
        return true;
    }

    if (slots_.size() >= max_slots || qty > stack_max)
        return false;
    slots_.push_back({ id, qty });
    return true;
}

bool Inventory::remove(ItemId id, u8 qty)
{
    Slot *s = find(id);
    if (!s || qty == 0 || s->qty < qty)
        return false;

    s->qty = static_cast<u8>(s->qty - qty);
    if (s->qty == 0)
        slots_.erase(slots_.begin() + (s - slots_.data()));
    return true;
}

bool Inventory::spend(u32 amount)
{
    if (money_ < amount)
        return false;
    money_ -= amount;
    return true;
}

void Inventory::print() const
{
    std::cout << "Dinheiro: " << money_ << '\n';
    for (const Slot &s : slots_) {
        const ItemProps *p = item_props(s.id);
        std::cout << "  " << std::left << std::setw(14) << p->name
                  << " x" << unsigned(s.qty) << '\n';
    }
}

bool shop_buy(Inventory &inv, ItemId id, u8 qty)
{
    const ItemProps *p = item_props(id);
    if (!p || id == ItemId::None)
        return false;

    u32 cost = p->price * qty;
    if (inv.money() < cost) 
        return false;
    if (!inv.add(id, qty))
        return false;
    return inv.spend(cost);
}

}
