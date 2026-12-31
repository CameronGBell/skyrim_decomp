// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorldCinfo: EXE_RTTI
// hkpWorldCinfo: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorldCinfo::gravity, hkpWorldCinfo::broadPhaseQuerySize, hkpWorldCinfo::contactRestingVelocity, hkpWorldCinfo::broadPhaseBorderBehaviour, hkpWorldCinfo::collisionTolerance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorldCinfo::expectedMaxLinearVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk00, unk08, unk29, unk2A, unk58, unk74, unk98, unk9C, unkB7, unkB8, unkE9, unkEA, g_unk20d176c, g_unk20d1780: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorldCinfo (hkReferencedObject); bhkWorldCinfo (hkSerializableCinfo)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class hkpWorldCinfo
{
public:
    hkpWorldCinfo();  // callee at 0xb4dfa0
    virtual void Unk00();

    std::uint8_t unk08[0x8];                 // 08
    float        gravity[4];                 // 10
    std::int32_t broadPhaseQuerySize;        // 20
    float        contactRestingVelocity;     // 24
    std::uint8_t broadPhaseBorderBehaviour;  // 28
    bool         unk29;                      // 29
    std::uint8_t unk2A[0x2A];                // 2A
    float        collisionTolerance;         // 54
    std::uint8_t unk58[0x18];                // 58
    float        expectedMaxLinearVelocity;  // 70
    std::uint8_t unk74[0x24];                // 74
    float        unk98;                      // 98
    std::uint8_t unk9C[0x1B];                // 9C
    bool         unkB7;                      // B7
    std::uint8_t unkB8[0x31];                // B8
    bool         unkE9;                      // E9
    std::uint8_t unkEA[0x6];                 // EA
};

extern bool         g_unk20d176c;
extern float        g_unk20d1780;

class bhkWorldCinfo : public hkpWorldCinfo
{
public:
    bhkWorldCinfo();
    void Unk00() override;
};
