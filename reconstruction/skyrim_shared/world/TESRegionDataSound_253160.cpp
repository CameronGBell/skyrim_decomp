// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x253160 TESRegionDataSound::Function253160
// Adapted bodies: none
#include "TESRegionDataSound_253160.h"

bool TESRegionDataSound::Function253160(std::uint32_t a_index)
{
    const std::uint32_t count = sounds.iSize;
    if (a_index < count) {
        Sound** const data = static_cast<Sound**>(sounds.QBuffer());
        Sound* const sound = data[a_index];
        if (count == 1) {
            // Releasing the only record empties the array without shifting anything.
            if (data != nullptr) {
                sounds.iSize = 0;
            }
        } else {
            RemoveElements_ce0980(&sounds.iSize, data, a_index, a_index + 1,
                                  count - a_index - 1, sizeof(Sound*));
            --sounds.iSize;
        }

        DeallocatorTarget15a743c(sound, sizeof(Sound));
        return true;
    }
    return false;
}
