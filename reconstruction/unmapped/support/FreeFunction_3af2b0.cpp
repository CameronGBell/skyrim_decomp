// Source exposure: mixed (pinned image and community declarations via the array and sound headers).
// Code origin: original reconstruction using the project's array cleanup and sound slot declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3af2b0 Function3af2b0
// Adapted bodies: none in this file. BSTArray.h records the origin of its destructor.
#include "FreeFunction_3af2b0.h"

// Release a single sound list. The caller supplies a valid slot for the final deletion.
void Function3af2b0(SoundList3af2b0** a_slots, std::int32_t a_index)
{
    ClearSoundEntries(a_slots, a_index);
    delete a_slots[a_index];
    a_slots[a_index] = nullptr;
}
