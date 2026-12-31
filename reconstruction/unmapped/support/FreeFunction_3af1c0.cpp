// Source exposure: mixed (pinned image and community declarations via the array and sound headers).
// Code origin: original reconstruction using the project's array cleanup and sound slot declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3af1c0 Function3af1c0
// Adapted bodies: none in this file. BSTArray.h records the origin of its destructor.
#include "FreeFunction_3af1c0.h"

// Release all the sound lists, leaving each slot empty.
void Function3af1c0(SoundList3af2b0** a_slots)
{
    for (std::int8_t index = 0; index < static_cast<std::int8_t>(CreatureSounds::kSoundTypeCount); ++index) {
        ClearSoundEntries(a_slots, index);
        delete a_slots[index];
        a_slots[index] = nullptr;
    }
}
