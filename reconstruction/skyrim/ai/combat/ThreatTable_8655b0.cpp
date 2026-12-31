// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; a sibling body for the turn between two angles).
// Code origin: adapted: GetAngleDelta follows the cited sibling body; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8655b0 ThreatTable::RegisterThreatsInView
// CI hash: 0x8655b0 ?RegisterThreatsInView@ThreatTable@@QEAA?AW4ForEachResult@BSContainer@@UThreatsInView@@@Z
// Adapted bodies: GetAngleDelta, from src/fallout_shared/globalfunc.cpp:2060 of fnv_decomp (CC0-1.0), taken through the merged CombatAimController_80a0b0.cpp that adapted it; ThreatTable::Iterator, begin, end, NiPoint3::operator- and Dot (in the header) and ThreatsInView::operator() follow the merged unmapped/support/FreeFunction_864b70.h; CombatThreat::Intersects follows unmapped/support/FreeFunction_863860.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc.cpp:2060
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141180000_c_f5_mbstarray-nipoint3a-nipoint3copy-nipoint3math-nipoint3ops-nirefobjectctor.cpp:703 resembles GetAngleDelta (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410b32f0.cpp:333 resembles GetAngleDelta (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "ThreatTable_8655b0.h"

#include <cmath>

namespace
{
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
    constexpr float kRadiansPerDegree = 0.017453292f;

    // The turn from one angle to another, the short way round, and its direction: 1 or -1, or 0 without a turn.
    // NOTE: original quirk: a turn to the other side keeps its minus sign when it is less than half a turn.
    inline float GetAngleDelta(float startAngle, float targetAngle, float* pfOutDir)
    {
        float angleDelta = targetAngle - startAngle;
        *pfOutDir = 0.0f;
        if (angleDelta != 0.0f) {
            *pfOutDir = 1.0f;
            if (angleDelta < 0.0f) {
                if (angleDelta > -kPi) {
                    *pfOutDir = -1.0f;
                } else {
                    angleDelta += kTwoPi;
                }
            } else if (angleDelta > kPi) {
                *pfOutDir = -1.0f;
                angleDelta = kTwoPi - angleDelta;
            }
        }
        return angleDelta;
    }
}

// Lists the threat if somebody else made it, it comes towards the actor, stands inside the view cone and its path meets the
// shape.
inline void ThreatsInView::operator()(const NiPointer<CombatThreat>& a_threat) const
{
    if (a_threat->sourceHandle != handle.value) {
        const NiPoint3 toActor = actor->position - a_threat->position;
        if (toActor.Dot(a_threat->direction) > 0.0f) {
            const NiPoint3 offset = a_threat->position - actor->position;
            float          ignoredDirection;
            const float    angleDelta = GetAngleDelta(heading, Functionedbe70(offset), &ignoredDirection);
            if (std::fabs(angleDelta) < fCombatThreatViewCone.data.f * kRadiansPerDegree * 0.5f) {
                if (a_threat->Intersects(shape, time)) {
                    ThreatCompare compare;
                    threats->Insert(a_threat, compare);
                }
            }
        }
    }
}

// Puts every threat that the actor can see coming into the list of the search.
BSContainer::ForEachResult ThreatTable::RegisterThreatsInView(ThreatsInView a_view)
{
    Iterator       it = begin();
    const Iterator endIt = end();
    for (; it != endIt; ++it) {
        a_view(it.cur->value);
    }
    return BSContainer::ForEachResult::kContinue;
}
