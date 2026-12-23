// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from pinned-image observations; types and the traversal shape follow community headers.
// NiSkinInstance, NiAlphaProperty, BSShaderProperty, BSLightingShaderProperty, BSGrassShaderProperty, BSGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVisitControl, kContinue, kStop, SetFlags, EShaderPropertyFlag8, kProjectedUV, alphaFlags, alphaThreshold, flags, rootParent, skinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// alphaProperty, shaderProperty: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SetAlphaThresholdMatching, AlphaThresholdRequest, matches, threshold, rtti, unk00, unk10, unk110: GUESS(low)
#pragma once

#include "FreeFunction_1515780.h"

// Whether a scene graph visit carries on or ends.
enum class BSVisitControl
{
    kContinue = 0,
    kStop = 1
};

class NiAlphaProperty : public NiObject
{
public:
    std::uint8_t  unk10[0x20];     // 10
    std::uint16_t alphaFlags;      // 30
    std::uint8_t  alphaThreshold;  // 32
};

enum class EShaderPropertyFlag8 : std::uint32_t
{
    kProjectedUV = 23
};

class BSShaderProperty : public NiObject
{
public:
    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);  // callee at 0x14e7ef0

    std::uint8_t  unk10[0x28];  // 10
    std::uint64_t flags;        // 38
};

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    static const NiRTTI rtti;
};

class BSGrassShaderProperty : public BSShaderProperty
{
public:
    static const NiRTTI rtti;
};

// How a skinned shape is bound to its skeleton.
class NiSkinInstance
{
public:
    std::uint8_t unk00[0x20];  // 00
    NiAVObject*  rootParent;   // 20
};
static_assert(offsetof(NiSkinInstance, rootParent) == 0x20, "NiSkinInstance::rootParent offset");

// The engine's current shape class, up to its skin.
class BSGeometry : public NiAVObject
{
public:
    std::uint8_t      unk110[0x10];    // 110
    NiAlphaProperty*  alphaProperty;   // 120
    BSShaderProperty* shaderProperty;  // 128
    NiSkinInstance*   skinInstance;    // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "BSGeometry::alphaProperty offset");
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");

struct AlphaThresholdRequest
{
    bool (*matches)(BSGeometry* a_geometry);  // 00
    std::uint8_t threshold;                   // 08
};

BSVisitControl SetAlphaThresholdMatching(NiAVObject* a_object, AlphaThresholdRequest& a_request);  // compared: 0x1517920
