// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf56c40 NiControllerSequence::Functionf56c40
// Adapted bodies: none
#include "NiControllerSequence_f56c40.h"

// Searches textKeys entries using a local KeyMatcher initialized from a_key and returns the matching entry time or kInvalidFloat17f4248.
float NiControllerSequence::Functionf56c40(const BSFixedString& a_key)
{
    if (a_key.Functioneb1270()) {
        return kInvalidFloat17f4248;
    }

    KeyMatcher matcher(a_key);
    KeyMatcher* matcherPtr = &matcher;
    TextKeyContainer* container = textKeys;
    if (container) {
        std::uint32_t count = container->count;
        TextKeyEntry* entries = container->entries;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (matcherPtr->Slot02(entries[i].text)) {
                return entries[i].time;
            }
        }
    }

    return kInvalidFloat17f4248;
}
