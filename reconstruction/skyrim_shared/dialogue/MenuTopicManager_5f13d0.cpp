// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f13d0 MenuTopicManager_5f13d0::Load
// CI hash: 0x5f13d0 ?Load@MenuTopicManager_5f13d0@@QEAAXPEAVLoadBuffer5f13d0@@@Z
// Adapted bodies: the handle step, after PathingDoor::GetDoorHandle in the merged reconstruction/skyrim_shared/pathfinding/PathingDoor_4e0f60.h
#include "MenuTopicManager_5f13d0.h"

// Reads the last topic and the last speaker back from a save.
void MenuTopicManager_5f13d0::Load(LoadBuffer5f13d0* a_buffer)
{
    std::uint32_t formId = 0;
    a_buffer->ReadFormID(&formId);
    lastTopicInfo = dynamic_cast<TESTopicInfo*>(LookupForm1e5860(formId));

    formId = 0;
    a_buffer->ReadFormID(&formId);
    TESObjectREFR* const speaker = dynamic_cast<TESObjectREFR*>(LookupForm1e5860(formId));
    if (speaker && (speaker->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        lastSpeaker.handle = kNullHandle;
    } else {
        ObjectRefHandle created;
        CreateRefHandle(created, speaker);
        lastSpeaker.handle = created.handle;
    }
}
