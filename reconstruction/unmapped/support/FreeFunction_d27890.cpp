// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd27890 Functiond27890
// Adapted bodies: none
#include "FreeFunction_d27890.h"

// Looks up an element via Functiond278d0, stores it in a_out, increments its refCount10, and returns a_out.
RefPtr_d27890* Functiond27890(void* a_key, RefPtr_d27890* a_out, Holder_d27890* a_holder)
{
    std::int32_t index = Functiond278d0(a_key);
    Ref_d27890* item = a_holder->table00->items[index];
    a_out->ptr = item;
    ++item->refCount10;
    return a_out;
}
