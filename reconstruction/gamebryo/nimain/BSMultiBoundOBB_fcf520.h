// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundOBB, BSMultiBoundAABB: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size, a_dest: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// BSMultiBoundOBB::rotation, ::unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the compared unit BSMultiBoundOBB_fcf6e0.h
// NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiMatrix3_ede280.h
// BSMultiBoundAABB::unk10, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "NiMatrix3_ede280.h"

static_assert(sizeof(NiMatrix3) == 0x24, "three rows of three floats");

class BSMultiBoundAABB : public NiObject
{
public:
    BSMultiBoundAABB();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(BSMultiBoundAABB* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x30];  // 10
};

class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMultiBoundOBB() :
        unk64(true)
    {
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members, then the orientation and the flag; inline in CreateClone.
    void CopyMembers(BSMultiBoundOBB* a_dest, NiCloningProcess& a_cloning)
    {
        BSMultiBoundAABB::CopyMembers(a_dest, a_cloning);
        a_dest->rotation = rotation;
        a_dest->unk64 = unk64;
    }

    NiMatrix3 rotation;  // 40
    bool unk64;          // 64
};
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "the allocation size the factory requests");
