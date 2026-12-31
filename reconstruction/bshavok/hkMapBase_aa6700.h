// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e, in the included header; the pinned image listing and its reflection data; CrashLogger PDB names; declarations of bshavok/hkMapBase_b71400.h and bshavok/hkMemoryAllocator_aaa830.h, labelled there)
// Code origin: the map template of the included header, adapted there from the sibling decompilation; findKey is original there; the .cpp instantiates three of its members.
// SPDX-License-Identifier: CC0-1.0
// hkMapBase, PointerKeyOperations, resizeTable: from bshavok/hkMapBase_b71400.h, labelled there
// findOrInsertKey, insert: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); from bshavok/hkMapBase_b71400.h
// findKey: GUESS(low); from bshavok/hkMapBase_b71400.h, where its body is original
// AddressAddressMap: GUESS(low)
// hkMemoryAllocator: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkMemoryAllocator_aaa830.h, labelled there
#pragma once

#include "hkMemoryAllocator_aaa830.h"
#include "hkMapBase_b71400.h"

// Leads from one address to another address or number.
using AddressAddressMap = hkMapBase<std::uint64_t, std::uint64_t, PointerKeyOperations>;
