// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1092320 bhkConstraint::sub_140DEA6C0
// Adapted bodies: none
#include "bhkConstraint_1092320.h"

// Copies constraint data into info when present, or releases and clears info fields under TLS slot 0x32.
void bhkConstraint::sub_140DEA6C0(ConstraintInfo1092320* info)
{
    ConstraintData1092320* const data = data10;
    if (data != nullptr) {
        info->Function1091250(data->field18);
        info->field18 = data->field28;
        info->field20 = data->field30;
        info->field10 = data->flag38;
        return;
    }

    {
        ConstraintMemScope1092320 scope(0x32u);
        if (info->ref08 != nullptr) {
            info->ref08->userData10 = nullptr;
            info->ref08->Functionaa2770();
        }
        info->ref08 = nullptr;
    }
    info->field18 = 0u;
    info->field20 = 0u;
}
