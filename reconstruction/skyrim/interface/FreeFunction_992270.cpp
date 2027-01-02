// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the included headers, labelled there).
// Code origin: original, from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x992270 Function992270
// CI hash: 0x992270 ?Function992270@@YAXPEAVActor@@@Z
// Adapted bodies: the IUIMessageData constructor and operator new (from the merged skyrim/interface/ModManagerData_9a7610.h of this project), through FreeFunction_992270.h; the NiPointer copy constructor comes through skyrim_shared/refs/TESObjectREFR_677370.h, credited there.
#include "FreeFunction_992270.h"

// Without an actor nothing is sent.
void Function992270(Actor* a_actor)
{
    const NiPointer<Actor> actor(a_actor);
    if (actor._ptr) {
        g_uiMessageQueue21a05c0->AddMessage(InterfaceStrings::liveInstance->trainingMenu, UI_MESSAGE_TYPE::kShow, new UIMessageDataPtr<Actor>(actor));
    }
}
