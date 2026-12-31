// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x15f5a0 (reconstruction/leaves/ExtraDataListMore_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16ddf0 ExtraDataList_16ddf0::Function16ddf0
// CI hash: 0x16ddf0 ?Function16ddf0@ExtraDataList_16ddf0@@QEAAXPEAVDialogueItem@@@Z
// Adapted bodies: the compared body, from its look-alike 0x15f5a0 (reconstruction/leaves/ExtraDataListMore_02.cpp)
#include "ExtraDataList_16ddf0.h"

// Gives the list a line of dialogue to say from its first response, with the voice not paused; without a
// line the record is removed.
void ExtraDataList_16ddf0::Function16ddf0(DialogueItem* a_item)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (!a_item) {
        RemoveSayToTopicInfo_16df10();
    } else {
        a_item->RewindCursor_5ec750();
        ExtraSayToTopicInfo* extra = static_cast<ExtraSayToTopicInfo*>(GetByType(kSayTopicInfo));
        if (extra) {
            extra->Function186f70(a_item);
        } else {
            extra = new ExtraSayToTopicInfo(a_item);
            Add(extra);
        }
        extra->voicePaused = false;
    }
}
