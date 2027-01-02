// Source exposure: mixed (community declarations; names and one body from the sibling momusdigital/f4_decomp@ac7151ed; the executable's run-time type information; the pinned image listing; through ValueModifierEffect_5e7630.h, CrashLogger PDB names).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5da260 PeakValueModifierEffect::EvaluateConditions
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1405
// Adapted bodies: PeakValueModifierEffect::EvaluateConditions, from EvaluateActiveStatus of the sibling file above, CC0-1.0
// canTakePart, active, weaker: GUESS(low)
#include "PeakValueModifierEffect_5da260.h"

// Looks at the conditions and decides whether this effect is the one of its chain that works. The strongest effect whose
// conditions hold is active: one whose conditions fail hands its place to the next, one that becomes active takes the
// place back from all weaker ones.
void PeakValueModifierEffect::EvaluateConditions(float a_delta, bool a_forceUpdate)
{
    RefreshConditionState(a_delta, a_forceUpdate);

    const bool canTakePart = (flags & ((1u << kPeakHolderBit) | (1u << kPeakStandInBit))) != 0;
    if (canTakePart && conditionStatus == ConditionStatus::kFalse && next) {
        next->flags |= 1u << kPeakStandInBit;
    }

    const bool active = canTakePart && conditionStatus != ConditionStatus::kFalse;
    if (active && !IsActive()) {
        for (PeakValueModifierEffect* weaker = next; weaker; weaker = weaker->next) {
            weaker->flags &= ~(1u << kPeakStandInBit);
        }
        if (GetFlag(kRecoverPendingBit) && !GetFlag(kDispelledBit)) {
            flags &= ~((1u << kHasRecoveredBit) | (1u << kRecoverPendingBit));
        }
    }
    SetInactive(!active);
}
