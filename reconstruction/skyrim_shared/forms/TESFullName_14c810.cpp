// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header; the class comes from the merged header TESFullName_1908c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c810 TESFullName::`scalar deleting destructor'
// CI hash: 0x14c810 ??_GTESFullName@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESFullName_14c810.h"

// Defined here so the deleting destructor is emitted beside the vftable.
TESFullName::~TESFullName() {}
