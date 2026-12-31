// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; the pinned image listing; community declarations; generated CrashLogger names, public Fallout 4 sibling helpers through the shared header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x170660 ExtraDataList::SetStartingPosition
// Adapted bodies: gamebryo/nimain/NiPoint3_f23b90.h supplies the NiPoint3 operators adapted from the public Fallout 4 sibling.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (the former NiPoint3 operator=, a member-wise copy)
#include "ExtraDataList_170660.h"

const NiPoint3& ExtraDataList::SetStartingPosition(void* owner, const NiPoint3& position, const NiPoint3& angle, BGSLocation* place)
{
    BSWriteLockGuard locker(_lock);
    auto* extra = static_cast<ExtraStartingPosition*>(GetByType(ExtraStartingPosition::recordKind));
    if (!extra) {
        extra = AddStartingPosition15f5a0(owner);
    }
    extra->startPosition.pos = position;
    extra->startPosition.rot = angle;
    extra->location = place;
    return position;
}
