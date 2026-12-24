// Source exposure: mixed (run-time type information of the image; the 2013 symbol map; CrashLogger PDB names; FNV and Fallout 3 siblings and community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included header bssystem/NiStream_ee3980.h names the sources of NiTNewInterface::Deallocate (momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381, CC0-1.0), of the array destructor and of NiPointer.
// hkNiTriStripsData, NiTriStripsData: SYMBOLS(tesv-2013-map); the map has the destructor of hkNiTriStripsData and of a counted pointer to NiTriStripsData in the same object file
// NiTLargeArray, NiTNewInterface: EXE_RTTI; declared in the included header
// NiTriStripsData_2f8c30: STANDIN GUESS(low); partial view, only the base that the counted pointer uses
// hkNiTriStripsData as the element type: GUESS(medium); the array destructor that the CrashLogger PDB names after this element, at 0x1084b40, uses the same element destructor and element size
// stripsData, unk08: GUESS(low)
#pragma once

#include <cstdint>

#include "../bssystem/NiStream_ee3980.h"

// Each merged NiTriStripsData either brings its own NiObject, which cannot be combined with the one of the array header,
// or does not derive from it.
class NiTriStripsData_2f8c30 : public NiObject
{
};

// One strip mesh of a Havok strips shape; it owns a reference to the mesh data.
class hkNiTriStripsData
{
public:
    NiPointer<NiTriStripsData_2f8c30> stripsData;  // 00
    std::uint64_t                     unk08;       // 08
};
static_assert(sizeof(hkNiTriStripsData) == 0x10, "the element size that the array deletion uses");
