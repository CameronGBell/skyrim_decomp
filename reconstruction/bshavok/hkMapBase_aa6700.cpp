// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e, in the included header; the pinned image listing and its reflection data; CrashLogger PDB names; declarations of bshavok/hkMapBase_b71400.h and bshavok/hkMemoryAllocator_aaa830.h, labelled there)
// Code origin: the map template of the included header, adapted there from the sibling decompilation; findKey is original there; the .cpp instantiates three of its members.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa6700 hkMapBase::findKey
// CI hash: 0xaa6700 ?findKey@?$hkMapBase@_K_KUPointerKeyOperations@@@@QEBA_J_K@Z
// 0xaa6770 hkMapBase::findOrInsertKey
// CI hash: 0xaa6770 ?findOrInsertKey@?$hkMapBase@_K_KUPointerKeyOperations@@@@QEAA_JAEAVhkMemoryAllocator@@_K1@Z
// 0xaa6a60 hkMapBase::insert
// CI hash: 0xaa6a60 ?insert@?$hkMapBase@_K_KUPointerKeyOperations@@@@QEAAHAEAVhkMemoryAllocator@@_K1@Z
// Labels: hkMapBase_aa6700.h.
// Adapted bodies: findOrInsertKey and insert of the included template, from momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:684, :738 (CC0-1.0).
#include "hkMapBase_aa6700.h"

// noinline: the library makes one instance of the table growth for this kind of map, at 0xaa6d30, where it is compared in a unit of its own; the two functions that add a key call it.
template <> void AddressAddressMap::resizeTable(hkMemoryAllocator&, int);

// The place of an address.
template std::int64_t AddressAddressMap::findKey(std::uint64_t) const;

// The place of an address, which is added when it is missing.
template std::int64_t AddressAddressMap::findOrInsertKey(hkMemoryAllocator&, std::uint64_t, std::uint64_t);

// Sets the value of an address.
template int AddressAddressMap::insert(hkMemoryAllocator&, std::uint64_t, std::uint64_t);
