// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers; Fallout 4 sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSkyShaderProperty: EXE_RTTI
// BSSkyShaderProperty::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// CloneBase1552f50: GUESS(low) STANDIN; the direct base, which may not be the original one
// BSShaderProperty: from gamebryo/nimain/BSGeometry_efc9f0.h, labelled there
// CopyMembers, unk10, unk98, unkB0, unkB8, unkBC, unkC0, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of BSSkyShaderProperty for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/BSGeometry_efc9f0.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class CloneBase1552f50 : public BSShaderProperty
{
public:
    CloneBase1552f50();

    void CopyMembers(CloneBase1552f50* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x88];  // 10
};

class BSSkyShaderProperty : public CloneBase1552f50
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSSkyShaderProperty();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiPointer<NiObject> unk98[3];  // 98
    std::uint8_t unkB0[0x8];  // B0
    std::uint32_t unkB8;  // B8
    std::uint8_t unkBC[0x4];  // BC
    std::uint32_t unkC0;  // C0
};
static_assert(sizeof(BSSkyShaderProperty) == 0xC8, "the allocation size CreateClone requests");
