// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9388c0 Compass::RegisterHUDComponent_1408822A0
// Adapted bodies: none
#include "Compass_9388c0.h"

// Binds the compass HUD root value and reads six numeric compass layout metrics from Scaleform.
void Compass::RegisterHUDComponent_1408822A0(CompassInitArg* a_arg)
{
    InitCompassValue(&root10, a_arg->movie28);
    GetCompassMember(root10.iface00, root10.data10, g_compassKey0, &markerContainer28, (root10.type08 & 0x8Fu) == 8u);

    CompassGfxValue propVal;
    const char* const keys[6] = {
        g_compassKey1,
        g_compassKey2,
        g_compassKey3,
        g_compassKey4,
        g_compassKey5,
        g_compassKey6,
    };

    for (std::uint32_t i = 0u; i < 6u; ++i) {
        if (GetCompassMember(root10.iface00, root10.data10, keys[i], &propVal, (root10.type08 & 0x8Fu) == 8u)) {
            g_compassMetrics[i] = static_cast<std::uint32_t>(propVal.number10);
        }
    }
}
