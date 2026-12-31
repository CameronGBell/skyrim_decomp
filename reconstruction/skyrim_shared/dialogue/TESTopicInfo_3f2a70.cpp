// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2a70 TESTopicInfo::Function3f2a70
// Adapted bodies: none
#include "TESTopicInfo_3f2a70.h"

// Evaluates form flag bit 5 and data flag bit 2 / saidOnce before checking target and object conditions.
bool TESTopicInfo::Function3f2a70(TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef) const
{
    const std::uint8_t flagBit5 = static_cast<std::uint8_t>((formFlags >> 5) & 1);
    if (flagBit5 != 0) {
        return false;
    }

    const std::uint8_t flagBit2 = static_cast<std::uint8_t>((dataFlags >> 2) & 1);
    if (flagBit2 == 0 || !saidOnce) {
        bool result = false;
        ConditionCheckParams params(a_actionRef, a_targetRef, parentTopic->ownerQuest);
        if (!params.target || params.target->objConditions.IsTrue(&params)) {
            result = objConditions.IsTrue(&params);
        }
        return result;
    }
    return false;
}
