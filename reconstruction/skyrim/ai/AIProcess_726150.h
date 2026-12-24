// Source exposure: mixed (community declarations; sibling game code; CrashLogger PDB names; the pinned image listing).
// Code origin: the body follows the merged unit TESObjectCELL_2c7200; the owner and its layout are from the declarations labelled below and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); a similar body, named by the included header
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); a similar body, named by the included header
// AIProcess_726150, MiddleHighProcessData_726150, BSLightingShaderProperty_726150: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views of the classes named before the suffix
// middleLow, middleHigh, weaponBone, headNode, torsoNode, faceTargetSourceNode, faceNodeSkinned, lightingProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// middleLow, middleHigh, weaponBone, headNode, torsoNode, faceTargetSourceNode, faceNodeSkinned, lightingProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/world/TESObjectCELL_2c7200.h
// GetLightingProperty, unk000: GUESS(low)
// Adapted bodies: the conditional return of a counted pointer, from reconstruction/skyrim_shared/world/TESObjectCELL_2c7200.cpp.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/TESObjectCELL_2c7200.h"

class BSFaceGenNiNode;
class NiAVObject;
class NiNode;
struct MiddleLowProcessData;

// Only the counted base is used. The merged headers of BSLightingShaderProperty declare another NiRefObject,
// or none, and cannot be used together with the counted pointer included here.
class BSLightingShaderProperty_726150 : public NiRefObject
{
};

// The merged MiddleHighProcessData declarations have a plain word at 0x178, not the counted pointer.
struct MiddleHighProcessData_726150
{
    std::uint64_t                              unk000[0x2A];          // 000
    NiNode*                                    weaponBone;            // 150
    NiAVObject*                                headNode;              // 158
    NiAVObject*                                torsoNode;             // 160
    NiAVObject*                                faceTargetSourceNode;  // 168
    BSFaceGenNiNode*                           faceNodeSkinned;       // 170
    NiPointer<BSLightingShaderProperty_726150> lightingProperty;      // 178
};
static_assert(offsetof(MiddleHighProcessData_726150, weaponBone) == 0x150, "MiddleHighProcessData_726150::weaponBone offset");
static_assert(offsetof(MiddleHighProcessData_726150, lightingProperty) == 0x178, "MiddleHighProcessData_726150::lightingProperty offset");

class AIProcess_726150
{
public:
    // Returns the lighting property of the middle-high process data, or null when there is no such data.
    BSLightingShaderProperty_726150* GetLightingProperty();  // compared: 0x726150

    MiddleLowProcessData*         middleLow;   // 00
    MiddleHighProcessData_726150* middleHigh;  // 08
};
static_assert(offsetof(AIProcess_726150, middleHigh) == 0x08, "AIProcess_726150::middleHigh offset");
