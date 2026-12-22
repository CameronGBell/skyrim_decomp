// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x38d410 BGSEntryPointPerkEntry::AddRangeToValue
// Adapted bodies: none.

#include "BGSEntryPointPerkEntry_38d410.h"

// Adds a uniformly sampled random offset in [minVal, maxVal] to the target perk entry float.
void BGSEntryPointPerkEntry::AddRangeToValue(
    void* unused,
    std::uint32_t mode,
    std::uint8_t argCount,
    void** args,
    PerkRangeData* data)
{
    (void)unused;
    if (mode != 0)
    {
        return;
    }
    if (g_perkRangeArgCount != argCount)
    {
        return;
    }
    for (std::uint32_t i = 0; i < argCount; ++i)
    {
        if (!args[i])
        {
            return;
        }
    }
    if (data && data->GetType() != 2)
    {
        return;
    }

    // NOTE: original dereferences data without null check if data is null.
    float* target = static_cast<float*>(args[0]);
    float maxVal = data->maxVal0C;
    float minVal = data->minVal08;
    static PerkRangeRng rng;
    std::uint32_t sample = rng.Next(0xFFFFFFFFu);
    constexpr float kScale = 2.3283064365386963e-10f;
    *target = ((maxVal - minVal) * static_cast<float>(sample) * kScale + minVal) + *target;
}
