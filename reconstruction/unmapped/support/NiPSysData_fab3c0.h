// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysData: CRASHLOGGER_PDB(59818@2026.10.24)
// Func39_140D13B20, ParticleInfoFab3c0, PSysDataBaseFab3c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ParticleInfoFab3c0
{
    std::uint32_t field00;  // +0x00
    std::uint32_t field04;  // +0x04
    std::uint32_t field08;  // +0x08
    std::uint32_t field0C;  // +0x0C
    std::uint32_t field10;  // +0x10
    std::uint32_t field14;  // +0x14
    std::uint16_t field18;  // +0x18
    std::uint16_t field1A;  // +0x1A
    std::uint16_t field1C;  // +0x1C
    std::uint16_t field1E;  // +0x1E
};
static_assert(sizeof(ParticleInfoFab3c0) == 0x20, "ParticleInfoFab3c0 size mismatch");

class PSysDataBaseFab3c0
{
public:
    void Func39_base(std::uint16_t a_index);

    std::uint8_t unk00[0x7C];  // +0x00
    std::uint16_t numActive;   // +0x7C
};
static_assert(offsetof(PSysDataBaseFab3c0, numActive) == 0x7C, "PSysDataBaseFab3c0::numActive offset mismatch");

class NiPSysData : public PSysDataBaseFab3c0
{
public:
    void Func39_140D13B20(std::uint16_t a_index);  // compared: 0xfab3c0

    std::uint8_t unk7E[0x12];        // +0x7E
    ParticleInfoFab3c0* particles;   // +0x90
    std::uint32_t* extraIds;         // +0x98
};
static_assert(offsetof(NiPSysData, particles) == 0x90, "NiPSysData::particles offset mismatch");
static_assert(offsetof(NiPSysData, extraIds) == 0x98, "NiPSysData::extraIds offset mismatch");
