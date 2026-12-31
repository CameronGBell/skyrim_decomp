// Source exposure: mixed (community headers, symbol tables, and the pinned image listing; CrashLogger PDB names; through BSMultiBound_fcdb70.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_c_f5_mnipoint3copy.cpp:97 resembles BSMultiBoundAABB::operator new (operatornew in the origin check; found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BSMultiBoundAABB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundAABB::CreateClone, BSMultiBoundAABB::IsEqual, BSMultiBoundAABB::GetType, BSMultiBoundAABB::GetLength, BSMultiBoundAABB::GetWithinPoint, BSMultiBoundAABB::SetCenter, BSMultiBoundAABB::center, BSMultiBoundAABB::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundAABB::CheckBound, BSMultiBoundAABB::WithinFrustum, BSMultiBoundAABB::CompletelyWithinFrustum, BSMultiBoundAABB::GetNiBound, BSMultiBoundAABB::MoveToWorld: SYMBOLS(fo4-pdb); names permitted by the 2026-11-22 decision in docs/authorizations.md
// BSMultiBoundAABB::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundAABB::Functionfcead0: GUESS(low)
// unk18, unk28, unk38: GUESS(low)
#pragma once

#include "BSMultiBound_fcdb70.h"

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    BSMultiBoundAABB();
    ~BSMultiBoundAABB() override;  // 00
    NiObject*     CreateClone(NiCloningProcess& a_cloning) override;                          // 17
    bool          IsEqual(NiObject* a_object) override;                                       // 1C
    std::uint32_t GetType() const override;                                                   // 25
    float         GetLength() override;                                                       // 26
    std::uint32_t CheckBound(const NiBound& a_targetBound) const override;                    // 28
    std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const override;               // 27
    bool          WithinFrustum(const NiFrustumPlanes& a_planes) const override;              // 29
    bool          CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const override;    // 2A
    void          GetNiBound(NiBound& a_bound) const override;                                // 2B
    bool          GetWithinPoint(const NiPoint3& a_pos) const override;                       // 2C
    void          SetCenter(const NiPoint3& a_center) override;                               // 2D
    bool          MoveToWorld(const NiTransform& a_transform) override;                       // 2E

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void CopyMembers(BSMultiBoundAABB* a_dest, NiCloningProcess& a_process);

    void Functionfcead0(NiPoint3* a_vertices) const;

    std::uint32_t unk18;   // 18
    NiPoint3      center;  // 1C
    std::uint32_t unk28;   // 28
    NiPoint3      size;    // 2C
    std::uint32_t unk38;   // 38
};
static_assert(sizeof(BSMultiBoundAABB) == 0x40, "BSMultiBoundAABB size");
