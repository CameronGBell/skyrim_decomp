// Source exposure: mixed (community declarations; sibling-build symbol names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc62530 BasicArrayImplementation_c62530<unsigned char, 1>::reserve
// CI hash: 0xc62530 ?reserve@?$BasicArrayImplementation_c62530@E$00@@UEAAXH@Z
// Adapted bodies: none
#include "BasicArrayImplementation_c62530.h"

// Makes room for at least the given number of bytes in a byte array.
template void BasicArrayImplementation_c62530<unsigned char, 1>::reserve(int a_numElements);  // compared: 0xc62530
