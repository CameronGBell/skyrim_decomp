// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x189740 ExtraTextDisplayData::GetDisplayName
// Adapted bodies: none.
#include "ExtraTextDisplayData_189740.h"

// Return the cached display name or format a new one when the temper factor changes.
const char* ExtraTextDisplayData::GetDisplayName(void* a_baseObject, float a_temperFactor)
{
    const char* cached = displayName.data;
    if (cached != nullptr && cached[0] != '\0' && a_temperFactor == temperFactor) {
        return cached;
    }

    if (displayNameText == nullptr && ownerQuest == nullptr && ownerInstance == -2) {
        InitDefaultName();
    }

    TextTempString tempName;
    BuildDisplayName(&tempName, a_baseObject, a_temperFactor);
    temperFactor = a_temperFactor;
    displayName.Set(tempName.CStr(), 0u);
    return displayName.data;
}
