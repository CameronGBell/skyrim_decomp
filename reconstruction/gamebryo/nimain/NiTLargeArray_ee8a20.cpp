// Source exposure: mixed (the pinned image listing and its run-time type information; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names).
// Code origin: the array template and its destructor body come from the merged header bssystem/NiStream_ee3980.h; this unit adds the instance for strings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee8a20 NiTLargeArray<BSFixedString, NiTNewInterface<BSFixedString>>::~NiTLargeArray
// CI hash: 0xee8a20 ??1?$NiTLargeArray@VBSFixedString@@V?$NiTNewInterface@VBSFixedString@@@@@@UEAA@XZ
// Adapted bodies: NiTLargeArray::~NiTLargeArray, NiTNewInterface::Deallocate, through NiStream_ee3980.h, which names their sources
#include "NiTLargeArray_ee8a20.h"

// Destroys the strings and gives back the block that holds them.
template NiTLargeArray<BSFixedString, NiTNewInterface<BSFixedString>>::~NiTLargeArray();
