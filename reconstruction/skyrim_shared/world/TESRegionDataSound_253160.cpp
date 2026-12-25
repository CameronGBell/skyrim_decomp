// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x253160 TESRegionDataSound::Function253160
// Adapted bodies: none
#include "TESRegionDataSound_253160.h"

bool TESRegionDataSound::Function253160(std::uint32_t a_index)
{
    const std::uint32_t count = sounds.size;
    if (a_index < count) {
        Sound* const sound = sounds.data[a_index];
        if (count == 1) {
            // Releasing the only record empties the array without shifting anything.
            if (sounds.data != nullptr) {
                sounds.size = 0;
            }
        } else {
            RemoveElements_ce0980(&sounds.size, sounds.data, a_index, a_index + 1,
                                  count - a_index - 1, sizeof(Sound*));
            --sounds.size;
        }

        DeallocatorTarget15a743c(sound, sizeof(Sound));
        return true;
    }
    return false;
}
