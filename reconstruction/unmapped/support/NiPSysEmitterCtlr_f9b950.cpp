// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf9b950 NiPSysEmitterCtlr::CreateBlendInterpolator
// Adapted bodies: none
#include "NiPSysEmitterCtlr_f9b950.h"

// Allocates a float blend interpolator for index 0 or a bool blend interpolator for index 1, returning null otherwise.
void* NiPSysEmitterCtlr::CreateBlendInterpolator(std::uint16_t a_index, bool a_managed, std::uint32_t a_unused, float a_weightThreshold, bool a_flag)
{
    static_cast<void>(a_unused);
    if (a_index == 0) {
        return new NiBlendFloatInterpolator_f9b950(a_managed, a_weightThreshold, a_flag);
    }
    if (a_index == 1) {
        return new NiBlendBoolInterpolator_f9b950(a_managed, a_weightThreshold, a_flag);
    }
    return nullptr;
}
