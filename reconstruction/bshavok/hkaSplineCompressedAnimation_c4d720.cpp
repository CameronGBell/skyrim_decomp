// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4d720 hkaSplineCompressedAnimation::SampleRotation
// CI hash: 0xc4d720 ?SampleRotation@hkaSplineCompressedAnimation@@QEBAXMEEHAEAPEBEPEAX@Z
// Adapted bodies: none
#include "hkaSplineCompressedAnimation_c4d720.h"

// Reads one rotation and moves on to the next track.
void hkaSplineCompressedAnimation::SampleRotation(float a_unk1, std::uint8_t a_time, std::uint8_t a_mask, std::int32_t a_type, const std::uint8_t*& a_data, void* a_out) const
{
    ReadRotation(a_data, a_time, frameDuration, a_unk1, a_mask, a_type, a_out);
    AlignToFour(a_data);
}
