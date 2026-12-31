// Source exposure: mixed (this project's unit for 0x17ffd0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none here; SetSize of the included merged KeyArray_17ffd0.h is part of the compared code.
// 0x8dc7e0 SavedState_8dc7e0::LoadGame
#include "SavedState_8dc7e0.h"

// Reads the state from a saved game. NOTE: the original does not test whether the array got its memory.
void SavedState_8dc7e0::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    LoadReferenceHandle17a940(a_buffer, &reference);
    place.LoadGame(a_buffer);
    a_buffer->LoadValue(unk20);
    timer.LoadGame(a_buffer);
    const std::uint32_t count = LoadVariable637e10(a_buffer);
    others.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        ArrayKey_17ffd0& entry = others.keys[i];
        LoadReferenceHandle17a940(a_buffer, reinterpret_cast<ObjectRefHandle*>(&entry.key));
        a_buffer->LoadValue(entry.unk04);
    }
}
