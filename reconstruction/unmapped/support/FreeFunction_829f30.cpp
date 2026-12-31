// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function829f30: GUESS(low) STANDIN
// 0x829f30 Function829f30
#include "FreeFunction_829f30.h"

// Looks up or creates a cached actor-value entry for a_av, handling dual-slot charge items when a_av is 0x40 or 0x52.
AVEntry_829f30* Function829f30(AVCache_829f30* a_cache, Item_829f30* a_item, std::uint32_t a_av)
{
    constexpr std::uint32_t kNoIndex = 0xFFFFFFFFu;
    std::uint32_t           idx;

    bool useSpecial = false;
    if (a_av == 0x40u || a_av == 0x52u) {
        Owner_829f30* const owner = a_cache->owner28;
        std::uint32_t       found = kNoIndex;
        const std::uint32_t count = owner->slotCount188;
        for (std::uint32_t i = 0; i < count && found == kNoIndex; ++i) {
            if (owner->slots178[i].item00 == a_item) {
                found = i;
            }
        }
        if (found == kNoIndex) {
            useSpecial = true;
            float val;
            if (owner->subE8.CheckKey(a_item->key10) == 1) {
                Owner_829f30* const owner2 = a_cache->owner28;
                void* const         key = a_item->key10;
                std::uint32_t       found2 = kNoIndex;
                const std::uint32_t count2 = owner2->slotCount188;
                for (std::uint32_t i = 0; i < count2 && found2 == kNoIndex; ++i) {
                    if (owner2->slots178[i].item00->key10 == key) {
                        found2 = i;
                    }
                }
                if (found2 != kNoIndex) {
                    val = a_cache->actor20->avOwnerB8.GetActorValue(a_av == 0x40u ? 0x52u : 0x40u);
                } else {
                    val = FLT_MAX;
                }
            } else {
                val = FLT_MAX;
            }
            idx = a_cache->AddEntry(-1, val, 0.0f);
        }
    }

    if (!useSpecial) {
        idx = a_cache->FindEntry(a_av);
        if (idx == kNoIndex) {
            idx = a_cache->AddEntry(
                static_cast<std::int32_t>(a_av),
                a_cache->actor20->avOwnerB8.GetActorValue(a_av),
                a_cache->actor20->GetBaseAV(a_av));
        }
    }
    return &a_cache->entries08[idx];
}
