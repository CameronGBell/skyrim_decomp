// Source exposure: mixed (community headers and sibling names through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69f7b0 Actor::ProcessDamageImpacts
// CI hash: 0x69f7b0 ?ProcessDamageImpacts@Actor@@QEAAXXZ
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_6_o2.cpp:86 resembles Actor::ProcessDamageImpacts (found in review; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "Actor_69f7b0.h"

// Hands each queued physics impact of the actor's character controller to a visitor until the visitor asks to stop.
void Actor::ProcessDamageImpacts()
{
    bhkCharacterController* const controller = GetCharacterController();
    if (controller && controller->GetWorldImpl()) {
        ProcessDamageImpactsVisitor visitor;
        visitor.actor = this;
        auto          it = controller->damageImpacts.begin();
        const auto    last = controller->damageImpacts.end();
        ForEachResult result = ForEachResult::kContinue;
        for (; it != last && result == ForEachResult::kContinue; ++it) {
            result = visitor(it.cur->Key, &it.cur->Value);
        }
    }
}
