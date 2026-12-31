// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none in this unit; the destructor of BSTArray comes from the merged header bscore/BSTArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43e460 Obj43f9d0::~Obj43f9d0
// CI hash: 0x43e460 ??1Obj43f9d0@@QEAA@XZ
#include "Obj43f9d0_43e460.h"

// Clears the trees first; the three arrays and the pointer to the one tree object go after that.
Obj43f9d0::~Obj43f9d0()
{
    Clear43ef40();
}
