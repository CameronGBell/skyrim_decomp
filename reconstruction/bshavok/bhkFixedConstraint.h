// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkFixedConstraint, bhkFixedConstraint::CreateClone: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkGenericConstraint_10b8510, bhkGenericConstraint_10b8510::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// g_bhkGenericConstraintCount_3338b10: GUESS(low)
// CreateClone, LoadBinary, SaveBinary, Unk_2B, Unk_2C, Unk_2E, Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_bhkFixedConstraintCount_33389b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkSerializable_1082510.h"

extern std::uint32_t g_bhkGenericConstraintCount_3338b10;

// A constraint put together from freely chosen limits. No merged declaration of this
// class derives from NiObject, which declares the clone function.
class bhkGenericConstraint_10b8510 : public bhkConstraint_1091ca0
{
public:
    bhkGenericConstraint_10b8510() { ++g_bhkGenericConstraintCount_3338b10; }
    ~bhkGenericConstraint_10b8510() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, callee at 0x10c3880
    void Unk_2B(bool a_free) override;                           // 2B
    std::uint32_t Unk_2C() override;                             // 2C
    bhkCinfo* Unk_2F(bool& a_created) override;                  // 2F
};

extern std::uint32_t g_bhkFixedConstraintCount_33389b0;

// A constraint that holds two bodies in a fixed position to each other.
class bhkFixedConstraint : public bhkGenericConstraint_10b8510
{
public:
    bhkFixedConstraint() { ++g_bhkFixedConstraintCount_33389b0; }
    ~bhkFixedConstraint() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10b8510
    void Unk_2B(bool a_free) override;                           // 2B
    std::uint32_t Unk_2C() override;                             // 2C
    bhkCinfo* Unk_2F(bool& a_created) override;                  // 2F
};
static_assert(sizeof(bhkFixedConstraint) == 0x20, "bhkFixedConstraint size");
