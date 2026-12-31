// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6aee40 Actor::SetSneaking
// Adapted bodies: none
#include "Actor_6aee40.h"

bool Actor::SetSneaking(bool a_sneaking)
{
    static const BSFixedStringCI sSneak(Text_191c218);
    graphHolder.SetGraphVariable(sSneak, static_cast<std::int32_t>(a_sneaking));
    if (a_sneaking) {
        void* spell = nullptr;
        Function38cff0(0x45, this, &spell);
        if (spell) {
            sub_140632180(spell, this, 0);
        }
    }
    actorState.SetMoveModeBits(a_sneaking, 0x200);
    return true;
}
