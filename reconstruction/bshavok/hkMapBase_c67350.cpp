// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e, in the included header; the pinned image listing and its reflection data; CrashLogger PDB names; declarations of bshavok/hkMapBase_b71400.h and bshavok/hkMemoryAllocator_aaa830.h, labelled there)
// Code origin: the map template of the included header, adapted there from the sibling decompilation; the .cpp instantiates one of its members.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc67350 hkMapBase::insert
// CI hash: 0xc67350 ?insert@?$hkMapBase@UHandleKey@@U1@UHandleKeyOperations@@@@QEAAHAEAVhkMemoryAllocator@@UHandleKey@@1@Z
// Labels: hkMapBase_c67350.h.
// Adapted bodies: insert of the included template, from momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:738 (CC0-1.0).
#include "hkMapBase_c67350.h"

// noinline: the library makes one instance of the table growth for this kind of map, at 0xc67de0; insert calls it.
template <> void HandleMap::resizeTable(hkMemoryAllocator&, int);

// Sets the second name of a first one.
template int HandleMap::insert(hkMemoryAllocator&, HandleKey, HandleKey);
