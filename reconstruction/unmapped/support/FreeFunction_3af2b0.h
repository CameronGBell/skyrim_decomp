// Source exposure: mixed (pinned image, community declarations and the published CreatureSounds layout).
// Code origin: combines the project's BSTArray.h release path and OwningArray18d580.h element range cleanup.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SoundList3af2b0: GUESS(low) STANDIN
// Function3af2b0, ClearSoundEntries, a_slots, a_index, list, items: GUESS(low)
// Adapted bodies: ClearSoundEntries follows OwningArray18d580::Reset. BSTArray.h records the origin of its destructor.
#pragma once

#include "../../bscore/BSTArray.h"
#include "../../bscore/OwningArray18d580.h"
#include "../../skyrim_shared/audio/CreatureSounds_3aefc0.h"

// guess: the elements own objects of the same size as those in the nearby array reset.
using SoundList3af2b0 = BSTArray<Element3afa10>;

// Destroy the entries in one sound list before releasing its storage.
inline void ClearSoundEntries(SoundList3af2b0** a_slots, std::int32_t a_index)
{
    if (static_cast<std::uint32_t>(a_index) <= CreatureSounds::kSoundTypeCount - 1) {
        auto* list = a_slots[a_index];
        if (list) {
            if (list->size) {
                auto* items = static_cast<Element3afa10*>(list->data);
                OwningArray18d580<Element3afa10>::DestroyRange(items, items + list->size);
            }
            list->Clear();
        }
    }
}

void Function3af2b0(SoundList3af2b0** a_slots, std::int32_t a_index);
