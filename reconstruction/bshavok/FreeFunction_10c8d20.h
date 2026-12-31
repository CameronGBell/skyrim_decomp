// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names, 2013 map names, sibling decompilation code and names from a sibling symbol file).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateCharacterShape_10c8d20, a_count, a_points: GUESS(low)
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h; hkOwningArray: from bshavok/hkOwningArray.h; bhkCharControllerShape_10c8f60, CreateCharacterShape_10c8f60: from bshavok/FreeFunction_10c8f60.h; labelled there
#pragma once

#include <cstdint>

#include "bshavok/FreeFunction_10c8f60.h"
#include "bshavok/hkOwningArray.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

bhkCharControllerShape_10c8f60* CreateCharacterShape_10c8d20(const NiPoint3* a_points, std::uint32_t a_count);  // compared: 0x10c8d20
