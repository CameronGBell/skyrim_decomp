// Source exposure: mixed (the executable's RTTI; the pinned image listing; sibling names through IMovementSetGoal; the merged skyrim_shared/actors/ActorMover_7918b0.cpp; the sources of the included skyrim_shared/actors/ActorMover_791b50.h, labelled there).
// Code origin: written from the pinned image listing; the steps are those of ActorMover::Function7918b0 in the merged ActorMover_7918b0.cpp, with one more for another request.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7919f0 ActorMover::Function7919f0
// CI hash: 0x7919f0 ?Function7919f0@ActorMover@@QEAA_NAEBV?$BSTSmartPointer@VRequest3350988@@@@PEA_N@Z
// Adapted bodies: ActorMover::Function7919f0 follows ActorMover::Function7918b0 of the merged ActorMover_7918b0.cpp (the whole method but the step for another request)
// Labels: in the header of this unit.
#include "ActorMover_7919f0.h"

namespace
{
    constexpr std::int32_t kYes = 1;
}

// Asks whether the given request is the one the actor's mover follows; when it is not, hands it to the mover as its goal.
bool ActorMover::Function7919f0(const BSTSmartPointer<Request3350988>& a_request, bool* a_outFlag)
{
    bool first = true;
    bool second = true;
    BSTSmartPointer<MovementControllerNPC> controller(actor->CurrentMovementController());
    if (controller)
    {
        MovementStateQuery3350988* const target = static_cast<MovementStateQuery3350988*>(controller->QueryInterface(&g_movementInterfaceKey3350988));
        if (target)
        {
            BSTSmartPointer<Request3350988> current;
            target->Query01(current);
            if (current && a_request._ptr == current._ptr)
            {
                first = target->Query03(current) == kYes;
                second = target->Query04(current) == kYes;
            }
            else
            {
                first = false;
                second = false;
                if (IMovementSetGoal* const setGoal = static_cast<IMovementSetGoal*>(controller->QueryInterface(&g_movementInterfaceKey3350980)))
                {
                    setGoal->SetGoal(a_request);
                }
            }
        }
    }
    if (a_outFlag)
    {
        *a_outFlag = second;
    }
    return first;
}
