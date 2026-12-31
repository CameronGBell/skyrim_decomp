// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x170720 (reconstruction/skyrim_shared/extradata/ExtraDataList_170720.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x166140 ExtraDataList_166140::Function166140
// CI hash: 0x166140 ?Function166140@ExtraDataList_166140@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: the compared body, from its look-alike 0x170720 (reconstruction/skyrim_shared/extradata/ExtraDataList_170720.cpp); BSPointerHandle::operator=, treated as adapted: it has the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 (MIT)
#include "ExtraDataList_166140.h"

// Records who dropped the item, adding the record when there is none; without a dropper the record is removed.
void ExtraDataList_166140::Function166140(TESObjectREFR* a_dropper)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (a_dropper) {
        ExtraItemDropper* extra = static_cast<ExtraItemDropper*>(GetByType(kItemDropper));
        if (!extra) {
            extra = new ExtraItemDropper();
            Add(extra);
        }
        extra->dropper = a_dropper->CreateRefHandle();
    } else {
        RemoveByType(kItemDropper);
    }
}
