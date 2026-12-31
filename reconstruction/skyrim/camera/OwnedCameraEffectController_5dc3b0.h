// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwnedCameraEffectController_5dc3b0, OwnedController5dc3b0: STANDIN EXE_RTTI; partial views of OwnedCameraEffectController, OwnedController; see the comments at the classes
// ReferenceEffectController: EXE_RTTI
// NiAVObject, TESEffectShader, BGSArtObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OwnedController5dc3b0::effectShader, OwnedController5dc3b0::artObject: GUESS(low); as in the merged view unmapped/support/OwnedController_5dc2a0.h
// ObjectRefHandle5dc3b0, target, unk20, attachRoot, unk30, g_player3230778, g_geometryHost3230760, SetHandle5dc3b0, a_art, a_unk30, a_value, a_target, a_shader, a_facing, a_attachRoot, a_handle, a_object, created: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSPointerHandleManagerInterface_2f60c0.h"
#include "../../gamebryo/nimain/NiPointer.h"

class BGSArtObject;
class TESEffectShader;

class NiAVObject : public NiRefObject
{
};

extern HandledObject* g_player3230778;        // data at 0x3230778
extern NiAVObject*    g_geometryHost3230760;  // data at 0x3230760

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController() {}
};

// A handle that starts with a given value.
struct ObjectRefHandle5dc3b0 : public BSPointerHandle
{
    explicit ObjectRefHandle5dc3b0(std::uint32_t a_value);
};

// OwnedController with its constructor and all members: the merged views do not declare the constructor.
class OwnedController5dc3b0 : public ReferenceEffectController
{
public:
    OwnedController5dc3b0(HandledObject* a_target, TESEffectShader* a_shader, BGSArtObject* a_art, HandledObject* a_facing, NiAVObject* a_attachRoot);
    ~OwnedController5dc3b0() override;

    ObjectRefHandle5dc3b0 target;        // 08
    std::uint32_t         unk0C;         // 0C
    TESEffectShader*      effectShader;  // 10
    BGSArtObject*         artObject;     // 18
    ObjectRefHandle5dc3b0 unk20;         // 20
    std::uint32_t         unk24;         // 24
    NiPointer<NiAVObject> attachRoot;    // 28
};
static_assert(offsetof(OwnedController5dc3b0, target) == 0x08, "target offset");
static_assert(offsetof(OwnedController5dc3b0, effectShader) == 0x10, "effectShader offset");
static_assert(offsetof(OwnedController5dc3b0, artObject) == 0x18, "artObject offset");
static_assert(offsetof(OwnedController5dc3b0, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(OwnedController5dc3b0, attachRoot) == 0x28, "attachRoot offset");
static_assert(sizeof(OwnedController5dc3b0) == 0x30, "OwnedController size");

// OwnedCameraEffectController with its base and its constructor: the merged view has neither.
class OwnedCameraEffectController_5dc3b0 : public OwnedController5dc3b0
{
public:
    OwnedCameraEffectController_5dc3b0(BGSArtObject* a_art, bool a_unk30);  // compared: 0x5dc3b0
    ~OwnedCameraEffectController_5dc3b0() override;

    bool unk30;  // 30
};
static_assert(offsetof(OwnedCameraEffectController_5dc3b0, unk30) == 0x30, "unk30 offset");
