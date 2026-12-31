// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6a9700 Actor::Function6a9700
// Adapted bodies: none
#include "Actor_6a9700.h"

MovementMessageResult Actor::Function6a9700(const MovementMessageApproachingDoor& a_message)
{
    BSTSmartPointer<CountedObject> local = a_message.unk10;
    if (local.operator->() && currentProcess && local.operator->()->GetPercent() > 0.0f && currentProcess->GetFadeState() == HighProcessData::kNormal) {
        currentProcess->FadeOut(this, nullptr, false);
        currentProcess->SetApproachingAutoTeleportDoor(true);
    }
    return static_cast<MovementMessageResult>(1);
}
