// Source exposure: mixed (the pinned image listing; community declarations; merged units; a public Fallout 4 sibling location that the origin check names, not opened).
// Code origin: original reconstruction from the pinned image listing, except the helpers named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x703360 AIProcess::Function703360
// CI hash: 0x703360 ?Function703360@AIProcess@@QEAA_NPEAVActor@@IPEAVTESActionData@@_N@Z
// Adapted bodies: BSTSmartPointer::Reset and BSIntrusiveRefCounted::DecRef, as in the merged bscore/BSTSmartPointer.h; BSSpinLockGuard::~BSSpinLockGuard and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), which stand in bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h; AutoMemContext::AutoMemContext, similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0), which stands in bscore/AutoMemContext.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_c_f4.cpp:55 resembles BSTSmartPointer::Reset (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#include "AIProcess_703360.h"

// Runs an action on the actor. With an animation file manager the animation of the action is requested first,
// with a callback for when it is loaded; without one, or when no request is made, the action is processed again
// or directly.
bool AIProcess::Function703360(Actor* a_actor, std::uint32_t a_action, TESActionData* a_data, bool a_checkConditions)
{
    constexpr std::uint32_t kContext = 0x3A;

    bool result = false;
    if (high) {
        AutoMemContext context(kContext);
        bool process = true;
        if (g_animationFileManager31e0b30) {
            a_data->flags = 1;
            if (a_data->Process()) {
                Function6f1190();
                BSSpinLockGuard guard(middleHigh->unk1E8);
                high->unk430 = new RunActionAnimationLoadedCallback(this, a_action, *a_data, &middleHigh->GetRequests()->unk60,
                    &high->unk455, a_checkConditions);
                middleHigh->Request(a_data->animEvent, a_actor, high->unk430.ptr);
                result = middleHigh->GetRequests()->unk60 != nullptr;
                process = !result;
                if (!result) {
                    high->unk430.Reset();
                }
            } else {
                process = false;
            }
        }
        if (process) {
            result = a_data->Process();
        }
    }
    return result;
}
