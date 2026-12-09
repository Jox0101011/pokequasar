#include <iostream>
#include "item.hpp"
#include "poketypes.hpp"

using namespace quasar::pokedex;
using namespace std;

int main()
{
    Inventory bag{ 30000 };

    shop_buy(bag, ItemId::Potion, 3);
    shop_buy(bag, ItemId::PokeBall, 5);
    bag.remove(ItemId::Potion, 1);

    bag.print();
    std::cout << "tipo: " << type_name(PokeType::Ghost) << '\n';
    
}
