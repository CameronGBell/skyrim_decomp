// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e, in the included header; the pinned image listing and its reflection data; CrashLogger PDB names; declarations of bshavok/hkMapBase_b71400.h and bshavok/hkMemoryAllocator_aaa830.h, labelled there)
// Code origin: the map template of the included header, adapted there from the sibling decompilation; the .cpp instantiates one of its members.
// SPDX-License-Identifier: CC0-1.0
// hkMapBase, HandleKey, HandleKeyOperations, resizeTable: from bshavok/hkMapBase_b71400.h, labelled there
// insert: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); from bshavok/hkMapBase_b71400.h
// HandleMap: GUESS(low)
// hkMemoryAllocator: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkMemoryAllocator_aaa830.h, labelled there
#pragma once

#include "hkMemoryAllocator_aaa830.h"
#include "hkMapBase_b71400.h"

// Leads from one name of a data object to another.
using HandleMap = hkMapBase<HandleKey, HandleKey, HandleKeyOperations>;
