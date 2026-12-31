// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintData, hkpMalleableConstraintData: EXE_RTTI STANDIN; only what these functions need is declared
// JacobianInput, unk00, tau, unk28, ConstraintAtom, type, atoms, sizeOfAtoms, BuildJacobianOfBridge, BuildJacobianOfAtoms, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, GetConstraintInfo, BuildJacobian, inner, unk20, strength, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk2C, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk8C, unk90, unk98: GUESS(low); offsets and sizes are from the listing
// ConstraintInfo: GUESS(low) STANDIN; only what these functions need is declared
// hkpConstraintData::userData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct JacobianInput
{
    float         unk00;  // 00
    float         unk04;  // 04
    float         unk08;  // 08
    float         unk0C;  // 0C
    float         unk10;  // 10
    float         unk14;  // 14
    float         unk18;  // 18
    float         unk1C;  // 1C
    float         unk20;  // 20
    float         tau;    // 24
    float         unk28;  // 28
    float         unk2C;  // 2C
    const void*   unk30;  // 30
    const void*   unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    const void*   unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::int32_t  unk88;  // 88
    std::int32_t  unk8C;  // 8C
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
};

struct ConstraintAtom
{
    std::uint16_t type;  // 0
};

struct ConstraintInfo
{
    std::uint8_t          unk00[0x10];  // 00
    const ConstraintAtom* atoms;        // 10
    std::int32_t          sizeOfAtoms;  // 18
};

void BuildJacobianOfBridge(const ConstraintAtom* a_atom, const JacobianInput& a_input, bool a_unk3, void* a_output);              // callee at 0xc243c0
void BuildJacobianOfAtoms(const ConstraintAtom* a_atoms, std::int32_t a_sizeOfAtoms, const JacobianInput& a_input, void* a_output);  // callee at 0xc1f070

class hkpConstraintData : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void GetConstraintInfo(ConstraintInfo& a_info) const;

    std::uint64_t userData;  // 10
};

class hkpMalleableConstraintData : public hkpConstraintData
{
public:
    void BuildJacobian(const JacobianInput& a_input, void* a_output);

    hkpConstraintData* inner;        // 18
    std::uint8_t       unk20[0x18];  // 20
    float              strength;     // 38
};
