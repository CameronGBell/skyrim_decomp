// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody, IsHurtfulBody, hkpMotion, motion, GetMass, type, savedMotion: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, unk04C, unknown050, unknown11, unknown130, unknown290: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// The motion object at 0x150 is hkpMotion::GetMass's argument per the CrashLogger PDB names;
// this unit names the fields the compared function reads and keeps the PDB layout sizes for the
// rest. See also the existing reconstruction/bshavok/hkpMotion.h and reconstruction/bshavok/hkpRigidBody.h.
class hkpMotion
{
public:
    float GetMass();  // callee at 0xb4f4b0, declared only

    std::uint8_t unknown00[0x10];   // 00
    std::uint8_t type;              // 10 — the byte staged into Local1066970 below
    std::uint8_t unknown11[0x117];  // 11
    void* savedMotion;              // 128
    std::uint8_t unknown130[0x10];  // 130
};
static_assert(sizeof(hkpMotion) == 0x140, "hkpMotion size");

class hkpRigidBody
{
public:
    static bool IsHurtfulBody(hkpRigidBody* pBody);  // compared: 0x1066970

    std::uint8_t unknown00[0x4C];   // 00
    std::uint32_t unk04C;           // 4C
    std::uint8_t unknown050[0x100];  // 50
    hkpMotion motion;               // 150
    std::uint8_t unknown290[0x40];  // 290
};
static_assert(offsetof(hkpRigidBody, unk04C) == 0x4C, "unk04C offset");
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "motion offset");
static_assert(sizeof(hkpRigidBody) == 0x2D0, "hkpRigidBody layout");