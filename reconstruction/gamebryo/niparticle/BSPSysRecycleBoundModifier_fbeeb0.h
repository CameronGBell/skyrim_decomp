// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: reconstruction from the pinned image listing with the adapted assignment named below; the form follows the matched 0xfac6b0 (reconstruction/gamebryo/niparticle/NiPSysDragModifier_fac6b0.cpp).
// Adapted bodies: NiPoint3::operator=, treated as adapted because it resembles the sibling body cited below (CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380; NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysRecycleBoundModifier, NiPSysModifier: EXE_RTTI
// unk10, boundOffset, boundExtent, boundObject: GUESS(low)
// CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size, a_dest: GUESS(low)
// CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// a_cloning: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); component assignment as in the cited sibling
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "../nimain/NiPoint3_f23b90.h"

class NiPSysModifier : public NiObject
{
public:
    void CopyMembers(NiPSysModifier* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class BSPSysRecycleBoundModifier : public NiPSysModifier
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPSysRecycleBoundModifier();  // out of line, at 0xfbf270

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiPoint3  boundOffset;  // 30
    NiPoint3  boundExtent;  // 3C
    NiObject* boundObject;  // 48; not copied here
};
static_assert(sizeof(BSPSysRecycleBoundModifier) == 0x50, "the allocation size CreateClone requests");
