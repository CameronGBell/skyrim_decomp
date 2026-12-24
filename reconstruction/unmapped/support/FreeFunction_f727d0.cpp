// Source exposure: mixed (community class and member names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf727d0 Function_f727d0
// CI hash: 0xf727d0 ?Function_f727d0@@YAXPEBVNiTimeController@@PEAV1@@Z
// Adapted bodies: none
#include "FreeFunction_f727d0.h"

// Copies a time controller's playback settings to another controller; the phase is left alone.
void Function_f727d0(const NiTimeController* a_source, NiTimeController* a_target)
{
    a_target->SetAnimType(a_source->flags & kAnimTypeBit);
    a_target->flags = static_cast<std::uint16_t>((a_target->flags & ~kCycleTypeBits) | (a_source->flags & kCycleTypeBits));
    a_target->SetFlag(kPlayBackwardsBit, (a_source->flags & kPlayBackwardsBit) != 0);
    a_target->frequency = a_source->frequency;
    a_target->loKeyTime = a_source->loKeyTime;
    a_target->hiKeyTime = a_source->hiKeyTime;
    a_target->SetFlag(kActiveBit, (a_source->flags & kActiveBit) != 0);
}
