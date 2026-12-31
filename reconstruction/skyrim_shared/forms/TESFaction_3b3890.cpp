// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3b3890 TESFaction::ResetOwnData
#include "TESFaction_3b3890.h"

#include <cfloat>
#include <cstring>

void TESFaction::ResetOwnData()
{
    AITimeStamp never;
    never.timeStamp = kNeverTime17f4248;
    majorCrime = 0;
    minorCrime = 0;
    std::memset(&data, 0, sizeof(data));
    std::memset(&crimeData, 0, sizeof(crimeData));
    crimeData.crimevalues.arrest = true;
    crimeData.crimevalues.attackOnSight = true;
    std::memset(&vendorData, 0, sizeof(vendorData));
    crimeGoldMap = nullptr;
    resistArrestTimeStamp = never;
    pcEnemyFlagTimeStamp = FLT_MAX;
    vendorData.lastDayReset = 0xFFFFFFFF;
}
