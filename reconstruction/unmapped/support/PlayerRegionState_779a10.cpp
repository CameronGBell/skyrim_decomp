// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x779a10 PlayerRegionState::sub_1406D2800
// Adapted bodies: none
#include "PlayerRegionState_779a10.h"

// Reads two form IDs from a_buffer, casts them to TESRegion and TESWeather, and assigns the weather when both resolve.
void PlayerRegionState::sub_1406D2800(LoadBuffer779a10* a_buffer)
{
    std::uint32_t formId = 0;
    a_buffer->ReadFormID(&formId);
    field48 = dynamic_cast<TESRegion*>(LookupForm779a10(formId));

    formId = 0;
    a_buffer->ReadFormID(&formId);
    TESWeather* weather = dynamic_cast<TESWeather*>(LookupForm779a10(formId));

    if (field48 != nullptr && weather != nullptr) {
        field48->SetCurrentWeather(weather);
    }
}
