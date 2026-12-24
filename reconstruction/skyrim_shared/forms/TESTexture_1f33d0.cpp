// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f33d0 TESTexture::`scalar deleting destructor'
// CI hash: 0x1f33d0 ??_GTESTexture@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESTexture_1f33d0.h"

// Defined here so the deleting destructor is emitted beside the vftable.
TESTexture::~TESTexture() {}
