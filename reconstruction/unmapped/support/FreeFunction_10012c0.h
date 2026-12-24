// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged unit gamebryo/nimain/NiAVObject_1521890 (0x1521890): same walk with another callee; its header holds the types; callees, data and types checked against the pinned image listing.
// Adapted bodies: ParseDecalPlacementVectorGroup_10012c0 from reconstruction/gamebryo/nimain/NiAVObject_1521890.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ParseDecalPlacementVectorGroupEntry: CRASHLOGGER_PDB(59818@2026.10.24); a member of NiAVObject there, which the merged NiAVObject used here does not declare; it takes no object, so it is a free function here
// ParseDecalPlacementVectorGroup_10012c0: GUESS(low)
// DecalGroupArgs1001190: GUESS(low); declared in the merged gamebryo/nimain/NiAVObject_1001190.h, whose own NiAVObject cannot stand beside the one used here
// The NiAVObject and NiNode types come from the merged twin's header.
#pragma once

#include "../../gamebryo/nimain/NiAVObject_1521890.h"

// The object the walk started from and its decal placement extra data, which the callee makes when it is missing.
struct DecalGroupArgs1001190;

// Reads a_node into the extra data if its name marks it as a decal placement group: 1 if it does, 0 if not.
unsigned int ParseDecalPlacementVectorGroupEntry(DecalGroupArgs1001190* a_args, NiNode* a_node);  // callee at 0x1001490
unsigned int ParseDecalPlacementVectorGroup_10012c0(NiAVObject* object, DecalGroupArgs1001190* a_args);  // compared: 0x10012c0
