// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPosKey, NiPosKey::GenInterpDefault, NiAnimationKey, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// KeyType, GenInterp, GetKeyAt, ZERO, time, value, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    static const NiPoint3 ZERO;

    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiAnimationKey
{
public:
    enum KeyType : std::int32_t
    {
        NOINTERP = 0,
        LINKEY = 1,
        BEZKEY = 2,
        TCBKEY = 3,
        EULERKEY = 4,
        STEPKEY = 5,
        NUMKEYTYPES = 6
    };

    float time;  // 00
};
static_assert(sizeof(NiAnimationKey) == 0x04, "NiAnimationKey size");

class NiPosKey : public NiAnimationKey
{
public:
    static inline const NiPosKey* GetKeyAt(const NiPosKey* a_keys, std::uint32_t a_index, std::uint8_t a_size)
    {
        const std::uint8_t* const bytes = static_cast<const std::uint8_t*>(static_cast<const void*>(a_keys));
        const std::uint32_t offset = a_index * static_cast<std::uint32_t>(a_size);
        return static_cast<const NiPosKey*>(static_cast<const void*>(bytes + offset));
    }

    static NiPoint3 GenInterp(
        float a_time,
        NiPosKey* a_keys,
        KeyType a_type,
        std::uint32_t a_numKeys,
        std::uint32_t& a_lastIdx,
        std::uint8_t a_size);

    static NiPoint3 GenInterpDefault(
        float a_time,
        NiPosKey* a_keys,
        KeyType a_type,
        std::uint32_t a_numKeys,
        std::uint8_t a_size);  // compared: 0xf70340

    NiPoint3 value;  // 04
};
static_assert(offsetof(NiPosKey, value) == 0x04, "NiPosKey::value offset");
static_assert(sizeof(NiPosKey) == 0x10, "NiPosKey size");
