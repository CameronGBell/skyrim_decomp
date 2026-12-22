// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x555fd0 Function555fd0
// Adapted bodies: none
// Function555fd0, CheckTarget_555fd0, FlagState_555fd0, TargetSlot_555fd0, flag_00, target_00, vfn_00, vfn_01, vfn_02: GUESS(low) STANDIN
#include "FreeFunction_555fd0.h"

std::uint32_t Function555fd0(FlagState_555fd0* a_state, TargetSlot_555fd0* a_slot)
{
    auto* target = a_slot->target_00;
    if (target)
    {
        a_state->flag_00 = a_state->flag_00 || target->vfn_02();
    }
    return 1u;
}
