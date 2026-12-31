// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleScaleController, NiTimeController: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiTimeController::flags, BSSimpleScaleController::scale3D, ::refScale, ::scaleAnimDuration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the shared BSSimpleScaleController.h
// a_size, a_dest: GUESS(low)
// kAppInit, value: GUESS(low); the controller flag bits the constructor clears and sets
// a_cloning, kActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "NiTimeController_ef7cf0.h"

class BSSimpleScaleController : public NiTimeController
{
public:
    static constexpr std::uint16_t kAppInit = 0x1;

    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts inactive and applied at initialisation.
    BSSimpleScaleController() :
        scale3D(0.0f),
        refScale(0.0f),
        scaleAnimDuration(0.0f)
    {
        std::uint16_t value = flags & ~kActive;
        flags = value | kAppInit;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the two scales, then the base members; inline in CreateClone.
    void CopyMembers(BSSimpleScaleController* a_dest, NiCloningProcess& a_cloning)
    {
        a_dest->scale3D = scale3D;
        a_dest->refScale = refScale;
        NiTimeController::CopyMembers(a_dest, a_cloning);
    }

    float scale3D;            // 48
    float refScale;           // 4C
    float scaleAnimDuration;  // 50
    std::uint32_t unk54;      // 54
};
static_assert(sizeof(BSSimpleScaleController) == 0x58, "the allocation size the factory requests");
