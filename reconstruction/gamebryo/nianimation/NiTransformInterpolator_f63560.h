// Source exposure: mixed (CrashLogger PDB names; through NiKeyBasedInterpolator.h, community declarations and the pinned instruction listing).
// Code origin: original reconstruction from the pinned instruction listing; no body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf63560 NiTransformInterpolator::IsEqual
// Adapted bodies: none
// NiTransformInterpolator: CRASHLOGGER_PDB(59818@2026.10.24); class name from the map entries covering this address range
// NiTransformInterpolator::IsEqual: OBSERVED; the comparator bound the target symbol ?IsEqual@NiTransformInterpolator@@UEAA_NPEAVNiObject@@@Z to this declaration
// NiQuatTransform, NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// translation, rotation, scale, value, data: GUESS(low); members named for the measured accesses: transform at 0x18, key data at 0x38
// IsEqualInterpolatorBase: GUESS(low); the base IsEqual body this override calls with itself and the compared object; declared here because the base header is outside this unit's edit scope
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiKeyBasedInterpolator.h"
#include "../nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0xC, "point size");

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};
static_assert(sizeof(NiQuaternion) == 0x10, "quaternion size");

class NiQuatTransform
{
public:
    NiPoint3     translation;  // 00
    NiQuaternion rotation;     // 0C
    float        scale;        // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "quaternion transform size");

bool IsEqualInterpolatorBase(NiKeyBasedInterpolator& a_self, NiObject* a_object);

class NiTransformInterpolator : public NiKeyBasedInterpolator
{
public:
    bool IsEqual(NiObject* a_object);

    NiQuatTransform value;  // 18
    NiObject*       data;   // 38
};
static_assert(sizeof(NiTransformInterpolator) == 0x40, "transform interpolator view size");
static_assert(offsetof(NiTransformInterpolator, value) == 0x18, "transform offset");
static_assert(offsetof(NiTransformInterpolator, data) == 0x38, "key data offset");
