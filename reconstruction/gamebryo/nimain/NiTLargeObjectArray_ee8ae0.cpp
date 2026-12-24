// Source exposure: mixed (the pinned image listing and its run-time type information; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names).
// Code origin: the array templates and the destructor body come from the merged header bssystem/NiStream_ee3980.h; this unit adds the instance for strings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee8ae0 NiTLargeObjectArray<BSFixedString>::~NiTLargeObjectArray
// CI hash: 0xee8ae0 ??1?$NiTLargeObjectArray@VBSFixedString@@@@UEAA@XZ
// Adapted bodies: NiTLargeArray::~NiTLargeArray, NiTNewInterface::Deallocate, through NiStream_ee3980.h, which names their sources
#include "NiTLargeObjectArray_ee8ae0.h"

// The explicit instance emits the destructor, which destroys the strings and gives back the block that holds them.
template class NiTLargeObjectArray<BSFixedString>;
