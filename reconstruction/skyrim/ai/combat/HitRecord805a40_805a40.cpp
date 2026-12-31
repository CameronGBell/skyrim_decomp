// Source exposure: mixed (community declarations through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x805a40 HitRecord805a40::HitRecord805a40
// CI hash: 0x805a40 ??0HitRecord805a40@@QEAA@XZ
// Adapted bodies: none
#include "HitRecord805a40_805a40.h"

// Starts with cleared hit data and no object; the first member is 12 (guess: a record kind) and unk10 is -1.
HitRecord805a40::HitRecord805a40()
{
    unk00 = 12;
    unk04.Clear();
    unk0C.handle = 0;
    unk10 = -1;
    unk0A8 = nullptr;
    unk0B0 = 0;
}
