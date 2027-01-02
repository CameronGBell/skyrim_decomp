// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the members follow the community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSGrassManager, BGSGrassManager::grassNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSGrassManager::SetShaderFadeStart: GUESS(low); the name that data/progress.json of this project has for the function, a guess there too
// BSGeometry, BSTriShape, BSInstanceTriShape, BSMultiStreamInstanceTriShape: EXE_RTTI
// BSGeometry::Type, kMultiStreamInstanceTriShape, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// renderDistance: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bsshader/BSBatchRenderer_155f050.h
// BSMultiStreamInstanceTriShape::unk160: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stands for the gap that starts there
// fadeDistance, unk00, unk110, unk158: GUESS(low)
// fGrassStartFadeDistance_20793e0: GUESS(low); as in the merged bsmain/Main_65ca50.h
// g_grassFadeScale2079390: GUESS(low); a plain number that lies between two settings
// NiNode, NiAVObject: from gamebryo/nimain/NiNode_ee1d60.h; SettingT: from bsmain/SettingT.h; SetGrassFade: from unmapped/support/FreeFunction_151dca0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/SettingT.h"
#include "gamebryo/nimain/NiNode_ee1d60.h"
#include "unmapped/support/FreeFunction_151dca0.h"

// Partial view: what kind of shape it is.
class BSGeometry : public NiAVObject
{
public:
    enum class Type : std::uint8_t
    {
        kMultiStreamInstanceTriShape = 10
    };

    std::uint64_t unk110[8];  // 110
    Type          type;       // 150
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class BSTriShape : public BSGeometry
{
public:
    std::uint64_t unk158;  // 158
};

class BSInstanceTriShape : public BSTriShape
{
};

// A shape that is drawn many times at once, as the grass is. Partial view.
class BSMultiStreamInstanceTriShape : public BSInstanceTriShape
{
public:
    std::uint64_t unk160[4];       // 160
    float         renderDistance;  // 180
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, renderDistance) == 0x180, "BSMultiStreamInstanceTriShape::renderDistance offset");

// Partial view.
class BGSGrassManager
{
public:
    void SetShaderFadeStart();  // compared: 0x208f60

    std::uint64_t     unk00[12];     // 00
    float             fadeDistance;  // 60
    NiPointer<NiNode> grassNode;     // 68
};
static_assert(offsetof(BGSGrassManager, grassNode) == 0x68, "BGSGrassManager::grassNode offset");

extern SettingT<INIPrefSettingCollection> fGrassStartFadeDistance_20793e0;  // rva: 0x20793e0
extern float                              g_grassFadeScale2079390;          // rva: 0x2079390
