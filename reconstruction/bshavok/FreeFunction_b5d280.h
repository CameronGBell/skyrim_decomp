// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, the neighbouring FreeFunction_b5d010 unit, community declarations, CrashLogger PDB names, the sibling symbol map and FNV and Fallout 3 sibling declarations through shared headers).
// Code origin: original reconstruction of the fixed island walk, inactive island loop after FreeFunction_b5d010 (MIT).
// fixedIsland, entities, inactiveSimulationIslands, shape: CRASHLOGGER_PDB(59818@2026.10.24)
// hkBool, hkpWorld_b5cf30, ReferenceListb7ae20: declared and labelled in the included headers
// CollectInactiveBodies, a_world, a_bodies, haveFixed, fixed, islands, island, bodies, i: GUESS(low)
#pragma once

#include "bshavok/hkpWorld_b5cf30.h"
#include "bshavok/hkBool.h"

hkBool CollectInactiveBodies(const hkpWorld_b5cf30* a_world, ReferenceListb7ae20* a_bodies);
