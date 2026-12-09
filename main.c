#include <stdio.h>
#include "primals.h"
#include "poketypes.h"

struct item_t {
        int8_t id;
        struct propries_t *propries;
} item_t;

void shop(item_t id, propries_t *propries);
void add_item(item_t id, propries_t *propries);
void remove_item(item_t id, propries_t *propries);
void search_item(item_t id, propries_t *propries);

int main(void)
{
   struct item_t potion = {}
}
