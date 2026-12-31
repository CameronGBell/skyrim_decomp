// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf8d3c0 BSTreadTransfInterpolator::~BSTreadTransfInterpolator
// CI hash: 0xf8d3c0 ??_GBSTreadTransfInterpolator@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them; NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
#include "BSTreadTransfInterpolator_f8d3c0.h"

// The tread transforms are owned here.
BSTreadTransfInterpolator::~BSTreadTransfInterpolator()
{
    delete[] treadTransforms;
}
