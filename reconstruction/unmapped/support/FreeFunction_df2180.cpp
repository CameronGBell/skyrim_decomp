// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdf2180 Functiondf2180
// Adapted bodies: none
#include "FreeFunction_df2180.h"

// Searches a_src->list28 for a_key and invokes Functiondf22c0 on the matching node.
bool Functiondf2180(Holderdf2180* a_holder, Holderdf2180* a_src, std::uint64_t a_key)
{
    Listdf2180* const list = a_src->list28;
    if (list != nullptr) {
        Nodedf2180* const head = &list->head20;
        for (Nodedf2180* it = head->next18; it != head; it = it->next18) {
            if (it->key20 == a_key) {
                Functiondf22c0(a_holder, it);
                return true;
            }
        }
    }
    return false;
}
