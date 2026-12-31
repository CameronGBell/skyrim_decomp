// Source exposure: mixed (community declarations and sibling game-code names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x855990 CombatState_855990::CombatState_855990
// CI hash: 0x855990 ??0CombatState_855990@@QEAA@PEAX@Z
// Adapted bodies: none
#include "CombatState_855990.h"

#include <cfloat>

// Starts with nothing seen yet: the times and distances hold the lowest number. Two timers start at once.
CombatState_855990::CombatState_855990(void* a_owner) :
    unk00(100.0f),
    unk04(false),
    unk05(false),
    unk06(true),
    unk07(false),
    unk08(false),
    unk09(false),
    unk0A(true),
    unk0C(0),
    point(g_zeroPoint331c458),
    unk1C(-FLT_MAX),
    unk20(-FLT_MAX),
    unk24(-FLT_MAX),
    unk28(-FLT_MAX),
    unk68(-FLT_MAX),
    unk6C(false),
    unk6D(false),
    unk74(-1.0f),
    unk78(-1.0f),
    owner(a_owner),
    unkA0(true)
{
    interval = Function1d6e40(g_leastA20a51c8, g_mostA20a51e0);
    timerB4.Set(0.1f);
    timer34.Set(Function1d6e40(g_leastB20a4d00, g_mostB20a4d18));
}
