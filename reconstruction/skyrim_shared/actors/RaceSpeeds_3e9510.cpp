// Source exposure: mixed (pinned image listing and the existing TESRace_3e6280.h declarations).
// Code origin: speed selection adapted from the merged TESRace_3e6280 movement data lookup.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e9510 RaceSpeeds::Function3e9510
// 0x3e6390 RaceSpeeds::Function3e6390
// CI hash: 0x3e6390 ?Function3e6390@RaceSpeeds@@SA_NPEBVTESRace_3e6280@@PEBVBGSMovementType_3e6280@@PEAUSpeedData_3e6280@@@Z
// CI hash: 0x3e9510 ?Function3e9510@RaceSpeeds@@SA_NPEBVTESRace_3e6280@@PEBVBGSMovementType_3e6280@@PEAUSpeedData_3e6280@@@Z
// Adapted bodies: Function3e9510 and Function3e6390, from the speed lookup in skyrim_shared/actors/TESRace_3e6280.cpp at 0x3e6280.
#include "RaceSpeeds_3e9510.h"

// Copies the first speed override for this movement type. A miss leaves the output untouched.
bool RaceSpeeds::Function3e9510(const TESRace_3e6280* a_race, const BGSMovementType_3e6280* a_type, SpeedData_3e6280* a_result)
{
    bool found = false;
    for (std::uint32_t i = 0; i < a_race->raceSpeeds.size && !found; ++i) {
        if (a_race->raceSpeeds.entries[i].movementType == a_type) {
            *a_result = a_race->raceSpeeds.entries[i].data;
            found = true;
        }
    }
    return found;
}

// Falls back to the movement type's defaults when the race has no override.
bool RaceSpeeds::Function3e6390(const TESRace_3e6280* a_race, const BGSMovementType_3e6280* a_type, SpeedData_3e6280* a_result)
{
    const bool hasType = a_type != nullptr;
    if (a_type && !Function3e9510(a_race, a_type, a_result)) {
        *a_result = a_type->movementData.defaultData;
    }
    return hasType;
}
