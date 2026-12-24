// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysBombModifier, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysBombModifierBase, NiBombVec3, NiBombBinaryStream, NiBombStream, ReadBombUInt32, ReadBombEnumValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiBombBinaryStream
{
    std::uint8_t unk00[0x08];
    std::uint32_t position08;
    std::uint32_t unk0C;
    std::uint32_t (*readFn10)(NiBombBinaryStream*, void*, std::uint32_t, const std::uint32_t*, std::uint32_t);
};

static_assert(offsetof(NiBombBinaryStream, position08) == 0x08, "layout");
static_assert(offsetof(NiBombBinaryStream, readFn10) == 0x10, "layout");

struct NiBombStream
{
    std::uint8_t unk00[0x298];
    NiBombBinaryStream* binaryStream298;

    void LoadLinkID();
};

static_assert(offsetof(NiBombStream, binaryStream298) == 0x298, "layout");

inline void ReadBombUInt32(NiBombBinaryStream* a_binaryStream, void* a_dest)
{
    const std::uint32_t elemSize = 4u;
    a_binaryStream->position08 += a_binaryStream->readFn10(a_binaryStream, a_dest, 4u, &elemSize, 1u);
}

inline std::uint32_t ReadBombEnumValue(NiBombBinaryStream* a_binaryStream)
{
    std::uint32_t rawValue;
    ReadBombUInt32(a_binaryStream, &rawValue);
    return rawValue;
}

struct NiBombVec3
{
    float x;
    float y;
    float z;

    void LoadBinary(NiBombStream* a_stream);
};

static_assert(sizeof(NiBombVec3) == 0x0C, "layout");

class NiPSysBombModifierBase
{
public:
    std::uint8_t unk00[0x38];

    void LoadBinary(NiBombStream* a_stream);
};

static_assert(sizeof(NiPSysBombModifierBase) == 0x38, "layout");

class NiPSysBombModifier : public NiPSysBombModifierBase
{
public:
    NiBombVec3 axis38;
    float decay44;
    float strength48;
    std::uint32_t decayType4C;
    std::uint32_t symmetryType50;

    void LoadBinary(NiBombStream* a_stream);
};

static_assert(offsetof(NiPSysBombModifier, axis38) == 0x38, "layout");
static_assert(offsetof(NiPSysBombModifier, decay44) == 0x44, "layout");
static_assert(offsetof(NiPSysBombModifier, strength48) == 0x48, "layout");
static_assert(offsetof(NiPSysBombModifier, decayType4C) == 0x4C, "layout");
static_assert(offsetof(NiPSysBombModifier, symmetryType50) == 0x50, "layout");
