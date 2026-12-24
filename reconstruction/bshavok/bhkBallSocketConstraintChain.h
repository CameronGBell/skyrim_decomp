// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's run-time type information; names from the 2013 Skyrim map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBallSocketConstraintChain, bhkBallSocketConstraintChain::CreateClone: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkConstraintChain_10b6880: EXE_RTTI STANDIN
// CopyMembers_10ed080: SYMBOLS(tesv-2013-map); bhkConstraintChain_10b6880::CopyMembers there
// Slot37, a_clone, g_bhkConstraintChainCount_333acc8: GUESS(low)
// CreateClone, LoadBinary, SaveBinary, Unk_2B, Unk_2C, Unk_2E, Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_bhkBallSocketConstraintChainCount_3338968: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkSerializable_1082510.h"

extern std::uint32_t g_bhkConstraintChainCount_333acc8;

// A row of bodies that are linked one to the next. No merged declaration of this
// class derives from NiObject, which declares the clone function.
class bhkConstraintChain_10b6880 : public bhkConstraint_1091ca0
{
public:
    bhkConstraintChain_10b6880() { ++g_bhkConstraintChainCount_333acc8; }
    ~bhkConstraintChain_10b6880() override;

    void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E

    virtual void Slot37();  // 37

    // Copies this chain's members to its clone.
    void CopyMembers_10ed080(bhkSerializable_1082510* a_clone, NiCloningProcess& a_cloning);  // callee at 0x10ed080
};

extern std::uint32_t g_bhkBallSocketConstraintChainCount_3338968;

// A chain whose links are ball joints.
class bhkBallSocketConstraintChain : public bhkConstraintChain_10b6880
{
public:
    bhkBallSocketConstraintChain() { ++g_bhkBallSocketConstraintChainCount_3338968; }
    ~bhkBallSocketConstraintChain() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10b6880
    void Unk_2B(bool a_free) override;                           // 2B
    std::uint32_t Unk_2C() override;                             // 2C
    bhkCinfo* Unk_2F(bool& a_created) override;                  // 2F
};
static_assert(sizeof(bhkBallSocketConstraintChain) == 0x20, "bhkBallSocketConstraintChain size");
