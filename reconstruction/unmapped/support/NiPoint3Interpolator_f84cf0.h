// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiPoint3Interpolator, NiPoint3Interpolator::Update3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpVec3, NiPosKeyData, InterpolatePosKey, g_invalidInterpVec3, lastTime10, value18, posData28, lastIdx30, numKeys10, keys18, keyType20, keySize24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiInterpVec3
{
    NiInterpVec3& operator=(const NiInterpVec3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiInterpVec3) == 0x0C, "NiInterpVec3 size");

extern NiInterpVec3 g_invalidInterpVec3;  // 0x20cf2c0

NiInterpVec3 InterpolatePosKey(
    float          a_time,
    const void*    a_keys,
    std::uint32_t  a_keyType,
    std::uint32_t  a_numKeys,
    std::uint32_t* a_lastIdx,
    std::uint8_t   a_keySize);  // 0xf6fdb0

struct NiPosKeyData
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t numKeys10;    // 10
    std::uint32_t unk14;        // 14
    const void*   keys18;       // 18
    std::uint32_t keyType20;    // 20
    std::uint8_t  keySize24;    // 24
    std::uint8_t  unk25[3];     // 25
};
static_assert(offsetof(NiPosKeyData, numKeys10) == 0x10, "numKeys10 offset");
static_assert(offsetof(NiPosKeyData, keys18) == 0x18, "keys18 offset");
static_assert(offsetof(NiPosKeyData, keyType20) == 0x20, "keyType20 offset");
static_assert(offsetof(NiPosKeyData, keySize24) == 0x24, "keySize24 offset");

class NiPoint3Interpolator
{
public:
    bool Update3(float a_time, void* a_target, NiInterpVec3& a_value);  // compared: 0xf84cf0

    std::uint8_t  unk00[0x10];  // 00
    float         lastTime10;   // 10
    std::uint32_t unk14;        // 14
    NiInterpVec3  value18;      // 18
    std::uint32_t unk24;        // 24
    NiPosKeyData* posData28;    // 28
    std::uint32_t lastIdx30;    // 30
};
static_assert(offsetof(NiPoint3Interpolator, lastTime10) == 0x10, "lastTime10 offset");
static_assert(offsetof(NiPoint3Interpolator, value18) == 0x18, "value18 offset");
static_assert(offsetof(NiPoint3Interpolator, posData28) == 0x28, "posData28 offset");
static_assert(offsetof(NiPoint3Interpolator, lastIdx30) == 0x30, "lastIdx30 offset");
