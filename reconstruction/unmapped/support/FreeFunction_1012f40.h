// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1012f40 Function1012f40
// Adapted bodies: none
// Function1012f40, SlotObj_1012f40, vfn_00, vfn_01, vfn_02, g_slots_332ff80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct SlotObj_1012f40
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
};

extern SlotObj_1012f40* g_slots_332ff80[0x40];

void Function1012f40();
