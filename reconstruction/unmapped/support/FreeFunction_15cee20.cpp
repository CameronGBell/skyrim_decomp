// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15cee20 Function15cee20
// Adapted bodies: none
#include "FreeFunction_15cee20.h"

// Finds the first item in g_items369adb0 matching the key value and sets its flag60 to 1.
void Function15cee20(void* a_unused, const KeyHolder_15cee20* a_keyHolder)
{
    (void)a_unused;
    std::uint32_t count = g_count369adc0;
    for (std::uint32_t i = 0; i < count; ++i)
    {
        Item_15cee20* item = g_items369adb0[i];
        if (item->key50 == a_keyHolder->key00->value00)
        {
            item->flag60 = 1;
            return;
        }
    }
}
