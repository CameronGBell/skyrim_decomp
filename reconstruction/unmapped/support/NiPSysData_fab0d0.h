// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysData, NiPSysData::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticleInfo_fab0d0, NiPSysDataBase_fab0d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiParticleInfo_fab0d0
{
    bool IsEqual(const NiParticleInfo_fab0d0* a_other) const;  // 0xfc15e0

    std::uint8_t unk00[0x20];  // 0x00
};
static_assert(sizeof(NiParticleInfo_fab0d0) == 0x20, "NiParticleInfo_fab0d0 size");

class NiPSysDataBase_fab0d0
{
public:
    bool IsEqualBase(const NiPSysDataBase_fab0d0* a_other) const;  // 0xf14540

    std::uint8_t unk00[0x7C];  // 0x00
    std::uint16_t numVerts;    // 0x7C
    std::uint8_t unk7E[0x12];  // 0x7E
};
static_assert(sizeof(NiPSysDataBase_fab0d0) == 0x90, "NiPSysDataBase_fab0d0 size");
static_assert(offsetof(NiPSysDataBase_fab0d0, numVerts) == 0x7C, "numVerts offset");

class NiPSysData : public NiPSysDataBase_fab0d0
{
public:
    bool IsEqual(const NiPSysData* a_other) const;  // compared: 0xfab0d0

    NiParticleInfo_fab0d0* particles;  // 0x90
    float* rotations;                  // 0x98
    std::uint16_t numAdded;            // 0xA0
    std::uint16_t numValid;            // 0xA2
};
static_assert(offsetof(NiPSysData, particles) == 0x90, "particles offset");
static_assert(offsetof(NiPSysData, rotations) == 0x98, "rotations offset");
static_assert(offsetof(NiPSysData, numAdded) == 0xA0, "numAdded offset");
static_assert(offsetof(NiPSysData, numValid) == 0xA2, "numValid offset");
