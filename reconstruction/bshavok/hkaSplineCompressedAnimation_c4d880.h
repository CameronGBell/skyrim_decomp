// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaSplineCompressedAnimation: EXE_RTTI STANDIN; only what these functions need is declared
// hkaSplineCompressedAnimation::frameDuration: CRASHLOGGER_PDB(59818@2026.10.24)
// AlignToFour, ReadVector, SampleFloat, unk10: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaSplineCompressedAnimation (hkaAnimation)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Moves a read position to the next multiple of four.
inline void AlignToFour(const std::uint8_t*& a_data)
{
    a_data = reinterpret_cast<const std::uint8_t*>((reinterpret_cast<std::uintptr_t>(a_data) + 3) & ~static_cast<std::uintptr_t>(3));
}

void ReadVector(const std::uint8_t*& a_data, std::uint8_t a_time, float a_frameDuration, float a_unk4, std::uint8_t a_mask, std::int32_t a_type, const hkVector4& a_identity, hkVector4& a_out);  // callee at 0xc4d910

class hkaSplineCompressedAnimation : public hkReferencedObject
{
public:
    void SampleFloat(float a_unk1, std::uint8_t a_time, std::uint8_t a_mask, std::int32_t a_type, const std::uint8_t*& a_data, float& a_out) const;

    std::uint8_t unk10[0x40];    // 10
    float        frameDuration;  // 50
};
