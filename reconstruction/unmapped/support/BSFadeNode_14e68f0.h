// Source exposure: mixed (the pinned image listing and community type names via BSFadeNode_14e6440.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFadeNode_14e68f0: STANDIN GUESS(low); fade kind and distance limit agree with BSFadeNode_14e6440 and BSFadeNode_14e69c0
// FadeCamera14e68f0, FadePoint14e68f0: STANDIN GUESS(low); world positions and distance scale
// IsInRange, HasFlag, x, y, z, position, flags, fadeKind, fadeFar, distanceScale: GUESS(low); compare scaled separation to the far fade limit
// g_fadeScale20d6640, g_farScale20d6688, kSkipDistance, kScaledKindA, kScaledKindB, camera, scale, distance, factor, dx, dy, dz, result, bit: GUESS(low); two kinds receive an extra distance adjustment
#pragma once

#include <cstdint>

struct FadePoint14e68f0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct FadeCamera14e68f0
{
    std::uint8_t unk00[0xA0];   // 000
    FadePoint14e68f0 position;  // 0A0
    std::uint8_t unkAC[0xD8];   // 0AC
    float distanceScale;        // 184
};

class BSFadeNode_14e68f0
{
public:
    bool IsInRange(const FadeCamera14e68f0& camera, float scale) const;

private:
    // Test a single object flag.
    bool HasFlag(unsigned bit) const
    {
        return (flags >> bit) & 1;
    }

    std::uint8_t unk00[0xA0];   // 000
    FadePoint14e68f0 position;  // 0A0
    std::uint8_t unkAC[0x48];   // 0AC
    std::uint32_t flags;        // 0F4
    std::uint8_t unkF8[0x34];   // 0F8
    float fadeFar;              // 12C
    std::uint8_t unk130[0x23];  // 130
    std::uint8_t fadeKind : 4;  // 153
};

extern float g_fadeScale20d6640[];  // external: 0x20d6640
extern float g_farScale20d6688;     // external: 0x20d6688
