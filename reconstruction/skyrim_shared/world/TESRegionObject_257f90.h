// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; form declarations from the shared community header, the object from TESRegionObject_257b20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionObject: EXE_RTTI
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_regionObjectSize: GUESS(low)
#pragma once

#include "../forms/TESForm.h"
#include "TESRegionObject_257b20.h"

// A form that can be placed in the world; only its identity is used.
class TESBoundObject : public TESForm
{
};

// A point or extent in three dimensions.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Scratch extent shared by the size queries of region objects.
extern NiPoint3 g_regionObjectSize;

class TESRegionObject;
