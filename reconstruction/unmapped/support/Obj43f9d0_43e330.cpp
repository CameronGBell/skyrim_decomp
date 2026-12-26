// Source exposure: mixed (community headers; Fallout 4 PDB symbol name and the Fallout 3 sibling through reconstruction/bscore/AutoMemContext.h; sibling game-code names and body, fo4-private, and the public Fallout 4 sibling through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the allocation-context scope adapts AutoMemContext of reconstruction/bscore/AutoMemContext.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x43e330 Obj43f9d0::Obj43f9d0
// CI hash: 0x43e330 ??0Obj43f9d0@@QEAA@XZ
// Adapted bodies: AutoMemContext::AutoMemContext from momusdigital/f3_decomp@f5bac1b5 (CC0-1.0), through reconstruction/bscore/AutoMemContext.h
// context: GUESS(low); local name
#include "Obj43f9d0_43e330.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kContext43e330 = 0x25;
}

// The base records the instance; clears unk08, unk10, unk18 and unk70, sets unk74 to 1 and builds three empty arrays. Then,
// under context kContext43e330 copies three setting
// bytes, sets unk78, writes 3.0 to the scene node and stores the square of a setting in unk80.
Obj43f9d0::Obj43f9d0() :
    unk08(nullptr),
    unk10(nullptr),
    unk18(nullptr),
    unk70(0),
    unk74(1.0f)
{
    AutoMemContext context(kContext43e330);
    unk03 = g_setting20b0a08;
    unk78 = 0.030000001f;  // the float after the one nearest to 0.03
    g_sceneNode20d68b0->unk304 = 3.0f;
    unk01 = g_setting20b09d8;
    unk02 = g_setting20b09f0;
    unk80 = g_setting20d6798;
    unk80 = unk80 * unk80;
}
