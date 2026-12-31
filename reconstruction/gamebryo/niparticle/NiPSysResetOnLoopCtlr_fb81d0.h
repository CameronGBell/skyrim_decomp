// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysResetOnLoopCtlr, NiTimeController: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone, CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size, a_dest, a_cloning: GUESS(low)
// NiPSysResetOnLoopCtlr::unk48: GUESS(low); members the constructor sets, named for their offsets
#pragma once

#include <cstddef>
#include <cstdint>
#include <cfloat>

#include "bscore/MemoryManager.h"
#include "../nianimation/NiTimeController_ef7cf0.h"

class NiPSysResetOnLoopCtlr : public NiTimeController
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysResetOnLoopCtlr()
    {
        unk48 = -FLT_MAX;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk48;  // 48
};
static_assert(sizeof(NiPSysResetOnLoopCtlr) == 0x50, "the allocation size the factory requests");
