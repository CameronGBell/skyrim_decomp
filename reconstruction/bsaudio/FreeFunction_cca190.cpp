// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB layouts, community declarations, sibling symbols and sibling sources through audio headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcca190 UpdateSoundState
// Adapted bodies: none.
#include "FreeFunction_cca190.h"

// Refresh the sound's playback information when a state entry exists.
int UpdateSoundState(void*, const std::uint32_t& a_key, BSGameSound* a_sound)
{
    if (!SkipUpdate(*a_sound)) {
        // ReadState filters out null values. This update writes through the first matching entry.
        auto& states = g_audioManager3273930->stateMap;
        std::uint32_t hash;
        GenerateCRC_ce2570(hash, a_key);
        if (states.pTable) {
            auto* entry = &states.pTable[hash & (states.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        auto& state = *entry->Value;
                        SaveState(state, a_sound->Unk_04(), a_sound->frequency * 0.01f, a_sound->volume, a_sound->unk4C,
                                  a_sound->durationMilliseconds, a_sound->soundType, (a_sound->flags & 0x20) != 0);
                        break;
                    }
                    entry = entry->pNext;
                } while (entry != states.pSentinel);
            }
        }
    }
    return 1;
}
