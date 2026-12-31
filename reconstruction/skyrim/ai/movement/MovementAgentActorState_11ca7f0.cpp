// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x11ca7f0 MovementAgentActorState::Function11ca7f0
// CI hash: 0x11ca7f0 ?Function11ca7f0@MovementAgentActorState@@UEAAXPEAVMovementSource_11ca7f0@@@Z
// Adapted bodies: none
#include "MovementAgentActorState_11ca7f0.h"

// Takes the value and the flag from the source; the flag, set unless the source clears it, picks mode 1 over mode 2.
void MovementAgentActorState::Function11ca7f0(MovementSource_11ca7f0* a_source)
{
    std::uint32_t value;
    a_source->GetValue(value);
    value70 = value;

    bool flag = true;
    a_source->GetFlag(flag);
    if (flag) {
        mode58 = 1;
    } else {
        mode58 = 2;
    }
}
