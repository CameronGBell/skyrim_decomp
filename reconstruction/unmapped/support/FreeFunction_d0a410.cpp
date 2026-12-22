// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0a410 Functiond0a410
// Adapted bodies: none.
#include "FreeFunction_d0a410.h"

// Read a signed byte directly or decode characters through the requested index.
int Functiond0a410(const Text_d0a410* const* text, unsigned index)
{
    if ((*text)->flags_d0a410 & 0x08000000)
        return (*text)->data_d0a410[index];

    const signed char* cursor = (*text)->data_d0a410;
    int character;
    unsigned remaining;
    do {
        remaining = index;
        character = Decode_d0a410(&cursor);
        --index;
        if (!character)
            return 0;
    } while (static_cast<int>(remaining) > 0);
    return character;
}
