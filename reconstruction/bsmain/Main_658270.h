// Source exposure: mixed (the public Fallout 3 sibling decompilation; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:32346 (the same drawing of a decal under a query in the older game; it has no name there)
// Adapted bodies: Main::Function658270 from the sibling body above (CC0-1.0)
// Main, NiCamera, NiRect, BSTriShape, BSTempEffectSimpleDecal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, bases are left out where the code does not need them
// local, world, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, left, right, top, bottom, unk31, origin1, avShape, emitterRotation, width, height, depth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderAccumulator, ShadowSceneNode, activeShadowSceneNode, renderMode: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CullDescriptor, DispatchCullAndAccumulate, accumulator, camera, sceneRoot, OcclusionQuery, occlusionQuery, RenderTargetManager, SetDepthStencilRenderTarget, BSShaderManager, SetRenderMode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGraphics, Renderer, State: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// port, SubmitAccumulator, a_mode, a_updateViewport, a_slice, a_renderMode, a_camera, a_accumulator: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SetDepthStencilRenderTarget has four parameters here, as in the merged bsshader/BSImagespaceShader_1564e30.h
// SetRenderTarget: GUESS(low); as in the merged unmapped/support/FreeFunction_1015570.h
// NiFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTempEffect, lifetime, cell, age, initialized, effectID, TESObjectCELL, BSGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// SetViewFrustum: GUESS(low); as in the merged skyrim/camera/BGSCameraShot_319920.h
// Function658270, Function1010670, Function10106b0, Function10106d0, Function101ce50, g_renderer3331f40, g_renderTargetManager3335600, g_state33363a0, g_shadowSceneNode20d68b0, unk*: GUESS(low)
// a_frustum, a_ortho, a_arg2, a_arg3, a_slot, a_target, a_readOnly, a_query, a_port, a_flags, a_decal: GUESS(low)
// kCameraDistance, kNearPlane, kDecalDepthTarget, kDecalRenderMode, rotation, direction, basis, origin, inverseScale, halfWidth, halfHeight, farPlane, frustum, data, descriptor, up: GUESS(low)
// NiAVObject, UpdateObjectUpwards, NiUpdateData, NiPoint3, NiMatrix3, NiTransform, NiRefObject, NiPointer: from the included headers, labelled there
// BSGamerProfileEvent, PositionPlayerEvent: EXE_RTTI; only named
// BSTEventSink: from the included bscore/BSTEventSink.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSink.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"

struct BSGamerProfileEvent;
struct PositionPlayerEvent;

// An object that is drawn. Partial view: what follows the base is left out.
class BSGeometry : public NiAVObject
{
};

class BSTriShape : public BSGeometry
{
};

// The space a camera sees.
struct NiFrustum
{
    explicit NiFrustum(bool a_ortho);  // callee at 0xef89d0

    float fLeft;    // 00
    float fRight;   // 04
    float fTop;     // 08
    float fBottom;  // 0C
    float fNear;    // 10
    float fFar;     // 14
    bool  bOrtho;   // 18
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

template <class T>
struct NiRect
{
    T left;    // 00
    T right;   // 04
    T top;     // 08
    T bottom;  // 0C
};

// Partial view.
class NiCamera : public NiAVObject
{
public:
    void SetViewFrustum(const NiFrustum& a_frustum);  // callee at 0xeefae0

    std::uint8_t  unk110[0x64];  // 110
    NiRect<float> port;          // 174
};
static_assert(offsetof(NiCamera, port) == 0x174, "NiCamera::port offset");

class ShadowSceneNode;

// Partial view.
class BSShaderAccumulator : public NiRefObject
{
public:
    std::uint8_t     unk010[0x138];          // 010
    ShadowSceneNode* activeShadowSceneNode;  // 148
    std::uint32_t    renderMode;             // 150
};
static_assert(offsetof(BSShaderAccumulator, activeShadowSceneNode) == 0x148, "BSShaderAccumulator::activeShadowSceneNode offset");

// What to cull and where to collect the result.
struct CullDescriptor
{
    CullDescriptor();  // callee at 0x152b6d0

    void DispatchCullAndAccumulate(std::uint32_t a_arg2, std::uint32_t a_arg3);  // callee at 0x152b740

    NiPointer<BSShaderAccumulator> accumulator;  // 00
    NiPointer<NiRefObject>         unk08;        // 08
    NiPointer<NiCamera>            camera;       // 10
    std::uint8_t                   unk18[0x28];  // 18
    NiPointer<NiAVObject>          sceneRoot;    // 40
    std::uint8_t                   unk48[0x20];  // 48
};
static_assert(offsetof(CullDescriptor, sceneRoot) == 0x40, "CullDescriptor::sceneRoot offset");
static_assert(sizeof(CullDescriptor) == 0x68, "CullDescriptor size");

// Counts the pixels that were drawn between its start and its end.
struct OcclusionQuery;

namespace BSGraphics
{
    class Renderer
    {
    public:
        OcclusionQuery* Function1010670();                      // callee at 0x1010670; hands out the next query
        void            Function10106b0(OcclusionQuery* a_query);  // callee at 0x10106b0; starts a query
        void            Function10106d0(OcclusionQuery* a_query);  // callee at 0x10106d0; ends a query

        static void SubmitAccumulator(NiCamera* a_camera, BSShaderAccumulator* a_accumulator, std::uint32_t a_flags);  // callee at 0x1515230
    };

    class RenderTargetManager
    {
    public:
        void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_updateViewport);         // callee at 0x10155b0
        void SetDepthStencilRenderTarget(std::int32_t a_target, std::uint32_t a_mode, std::uint32_t a_slice, bool a_readOnly);  // callee at 0x1015670; the merged body leaves out the last value, which it does not use
    };

    class State
    {
    public:
        void Function101ce50(const NiRect<float>& a_port);  // callee at 0x101ce50; takes over the viewport of a camera
    };
}

class BSShaderManager
{
public:
    static void SetRenderMode(std::uint32_t a_renderMode);  // callee at 0x14ec290
};

class TESObjectCELL;

// Something that is seen for a limited time. Partial view: its own virtual functions are left out.
class BSTempEffect : public NiObject
{
public:
    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// A decal that lies on a shape without a skin. Partial view.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    std::uint8_t          unk30;            // 030
    bool                  unk31;            // 031
    std::uint8_t          unk32[0x6];       // 032
    OcclusionQuery*       occlusionQuery;   // 038
    std::uint8_t          unk40[0x28];      // 040
    NiPoint3              origin1;          // 068
    std::uint8_t          unk74[0x104];     // 074
    NiPointer<BSTriShape> avShape;          // 178
    float                 unk180;           // 180
    NiMatrix3             emitterRotation;  // 184
    std::uint32_t         unk1A8;           // 1A8
    float                 width;            // 1AC
    float                 height;           // 1B0
    float                 depth;            // 1B4
};
static_assert(offsetof(BSTempEffectSimpleDecal, occlusionQuery) == 0x38, "BSTempEffectSimpleDecal::occlusionQuery offset");
static_assert(offsetof(BSTempEffectSimpleDecal, avShape) == 0x178, "BSTempEffectSimpleDecal::avShape offset");
static_assert(offsetof(BSTempEffectSimpleDecal, width) == 0x1AC, "BSTempEffectSimpleDecal::width offset");

extern BSGraphics::Renderer            g_renderer3331f40;             // data at 0x3331f40
extern BSGraphics::RenderTargetManager g_renderTargetManager3335600;  // data at 0x3335600
extern BSGraphics::State               g_state33363a0;                // data at 0x33363a0
extern ShadowSceneNode*                g_shadowSceneNode20d68b0;      // data at 0x20d68b0

// Partial view: the members are left out.
class Main : public BSTEventSink<PositionPlayerEvent>, public BSTEventSink<BSGamerProfileEvent>
{
public:
    void Function658270(BSTempEffectSimpleDecal* a_decal, NiPointer<NiCamera>& a_camera, NiPointer<BSShaderAccumulator>& a_accumulator);  // compared: 0x658270
};
