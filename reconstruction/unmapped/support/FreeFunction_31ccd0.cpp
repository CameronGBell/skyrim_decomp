// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x31ccd0 Function31ccd0
#include "FreeFunction_31ccd0.h"

// Searches bucket a_slot (when < 5) in a_self for an item whose key20 equals *a_key and returns it, or nullptr if absent.
Item_31ccd0* Function31ccd0(Owner_31ccd0* a_self, std::uint32_t a_slot, const std::uint64_t* a_key)
{
    Item_31ccd0* result = nullptr;
    bool         found = false;
    if (a_slot < 5) {
        const Bucket_31ccd0& bucket = a_self->buckets20[a_slot];
        for (BucketIter_31ccd0 it = bucket.begin(); !found && it != bucket.end(); ++it) {
            if (*a_key == (*it)->key20) {
                result = *it;
                found = true;
            }
        }
    }
    return result;
}
