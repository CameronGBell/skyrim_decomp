// Source exposure: mixed (run-time type information of the image; the 2013 symbol map; CrashLogger PDB names; FNV and Fallout 3 siblings and community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2f8c30 hkNiTriStripsData::`vector deleting destructor'
// CI hash: 0x2f8c30 ??_EhkNiTriStripsData@@QEAAPEAXI@Z
// Adapted bodies: none in this file; the included header bssystem/NiStream_ee3980.h names the sources of NiTNewInterface::Deallocate (momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381, CC0-1.0), of the array destructor and of NiPointer.
#include "hkNiTriStripsData_2f8c30.h"

// The array of strip meshes that the Havok strips shape keeps; its destructor deletes the elements. It is instantiated
// here only so that the compiler makes the element's deleting destructor, the function that this file is compared for.
template NiTLargeArray<hkNiTriStripsData, NiTNewInterface<hkNiTriStripsData>>::~NiTLargeArray();
