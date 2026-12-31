// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; community headers; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ab630 CombatBehaviorLand::Update
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_1_f4.cpp:9
// Adapted bodies: CombatBehaviorLand::Update, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// CombatBehaviorLand, Update: labelled in the header
// attacker, uiFlyState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNone, kPerching: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// thread: GUESS(low); a name chosen here
#include "CombatBehaviorLand_8ab630.h"

// Follows the landing path until it ends; without a path it leaves the behavior once the attacker is down or perched.
void CombatBehaviorLand::Update()
{
    if (spPath) {
        spPath->Update();
        if (spPath->HasFailed()) {
            FailCurrentBehavior();
        } else if (!spPath->IsRunning()) {
            spPath = nullptr;
        }
    } else {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        const FLY_STATE       uiFlyState = attacker.actor->GetFlyState();
        if (uiFlyState == kNone || uiFlyState == kPerching) {
            CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
            thread->Ascend();
        }
    }
}
