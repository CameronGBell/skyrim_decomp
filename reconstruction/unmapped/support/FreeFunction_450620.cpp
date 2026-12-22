// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x450620 Function450620
// Adapted bodies: none.
#include "FreeFunction_450620.h"

// Release the owned item and clear the tagged state during teardown.
extern "C" void Function450620(Owner_450620* owner)
{
    owner->table = ownerTable_450620;
    if (auto* item = owner->item) {
        destroy_450620(item);
        release_450620(item, sizeof(*item));
    }
    owner->state &= ~std::uintptr_t{3};
    owner->table = baseTable_450620;
    clear_450620(&owner->state);
    owner->table = finalTable_450620;
}
