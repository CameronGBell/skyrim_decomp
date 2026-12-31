// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: Precipitation::~Precipitation, the body of the merged unit skyrim_shared/sky/Precipitation_4102d0.cpp, which compares the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x40ee10 Precipitation::~Precipitation
// CI hash: 0x40ee10 ??1Precipitation@@UEAA@XZ
#include "Precipitation_40ee10.h"

// Lets go of both precipitation shapes; the occlusion map data goes last.
Precipitation::~Precipitation()
{
    currentPrecip = nullptr;
    lastPrecip = nullptr;
}
