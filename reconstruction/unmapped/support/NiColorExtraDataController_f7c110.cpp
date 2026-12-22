// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf7c110 NiColorExtraDataController::Update
// Adapted bodies: none
#include "NiColorExtraDataController_f7c110.h"

// Evaluates the color interpolator when active or forced and writes the resulting RGBA color to the extra data.
void NiColorExtraDataController::Update(const NiUpdateData& a_data)
{
    if (DontDoUpdate(a_data))
    {
        if (interpolator48 == nullptr || !interpolator48->AlwaysUpdate())
        {
            return;
        }
    }

    if (interpolator48 != nullptr)
    {
        NiColorA value = { 0.0f, 0.0f, 0.0f, 0.0f };
        if (interpolator48->Update(scaledTime30, target38, value))
        {
            if (extraData58 != nullptr)
            {
                extraData58->SetValue(value);
            }
        }
    }
}
