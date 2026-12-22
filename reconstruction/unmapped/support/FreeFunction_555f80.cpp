// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x555f80 Function555f80
// Adapted bodies: none
// Function555f80, CheckTarget_555f80, FlagState_555f80, TargetSlot_555f80, flag_00, target_00, vfn_00, vfn_01, vfn_02, vfn_03: GUESS(low) STANDIN
#include "FreeFunction_555f80.h"

std::uint32_t Function555f80(FlagState_555f80* a_state, TargetSlot_555f80* a_slot)
{
    auto* target = a_slot->target_00;
    if (target)
    {
        a_state->flag_00 = a_state->flag_00 || target->vfn_03();
    }
    return 1u;
}
