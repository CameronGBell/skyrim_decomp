// Source exposure: mixed (pinned image listing, project reconstruction, community declarations, 2013 map, CrashLogger and Fallout 4 PDB names through shared headers).
// Code origin: adapted from bhkBoxShape_10893f0.cpp at bfe74d371a84, using the same box and settings declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBoxShape::CopyCinfo: SYMBOLS(tesv-2013-map); name used for this step on related wrappers
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkBoxShape_10893f0.h"

static_assert(offsetof(bhkBoxShapeCinfo, halfExtents) == 0x10, "Box settings half extents offset");
static_assert(offsetof(hkpBoxShape, halfExtents) == 0x30, "Havok box half extents offset");
