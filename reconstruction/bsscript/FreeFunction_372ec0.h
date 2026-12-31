// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units; sibling bodies through the included headers).
// Code origin: adapted; the function is written from the pinned image listing and the adapted bodies of the included headers are named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Adapted bodies: the NiPoint3 copy constructor (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp, MIT) and NiRefObject::DecRefCount (the same, src/RE/N/NiRefObject.cpp); NiRefObject::IncRefCount and NiPointer::~NiPointer (the Sibling source lines above, CC0-1.0); all through the included headers
// ConsoleFunc::handler::AddOcclusionPlane, BSPortalGraph, BSOcclusionShape, BSOcclusionPlane, ShadowSceneNode, portalGraph, lightingOffset, cameraPos: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustumPlanes, NiPlane, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C, normal, constant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// translation, rotation, visibilityState, updateFacesOrVertices, size, corners, edgeFlags, twoSided, frustumPlanes: CRASHLOGGER_PDB(59818@2026.10.24); as in gamebryo/nimain/BSOcclusionPlane_fe8640.h
// Script, Script::ParseParameters, SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, NiObjectNET, NiAVObject, NiNode, NiCamera, NiTransform, SceneGraph, BSSceneGraph, camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// m_spCollisionObject, m_kLocal, m_kWorld, m_Rotate, m_Translate, m_fScale, m_pkParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); spelled as in gamebryo/nimain/NiAVObject_f23b90.h
// linkedPlanes: GUESS(low); as in gamebryo/nimain/BSOcclusionPlane_fe8640.h
// a_translation, a_size, a_rotation, a_result, GetPortalGraph, g_worldSceneGraph3230740, g_shadowSceneNode20d68b0, unk<offset>, ClearShapes, a_list: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/BSPortalGraph_fd9eb0.h"
#include "../gamebryo/nimain/NiMatrix3_1d6580.h"
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../gamebryo/nimain/NiPointer.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
public:
    std::uint8_t unk10[0x20];  // 10
};

class NiTransform
{
public:
    NiMatrix3 m_Rotate;     // 00
    NiPoint3  m_Translate;  // 24
    float     m_fScale;     // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject : public NiObjectNET
{
public:
    NiAVObject*  m_pkParent;           // 30
    std::uint8_t unk38[0x8];           // 38
    void*        m_spCollisionObject;  // 40
    NiTransform  m_kLocal;             // 48
    NiTransform  m_kWorld;             // 7C
    std::uint8_t unkB0[0x60];          // B0
};
static_assert(offsetof(NiAVObject, m_kWorld) == 0x7C, "NiAVObject::m_kWorld offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiCamera : public NiAVObject
{
};

class NiNode : public NiAVObject
{
public:
    std::uint8_t unk110[0x18];  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSSceneGraph : public NiNode
{
public:
    NiPointer<NiCamera> camera;  // 128
};

class SceneGraph : public BSSceneGraph
{
};

extern NiPointer<SceneGraph> g_worldSceneGraph3230740;  // data at 0x3230740

class ShadowSceneNode : public NiNode
{
public:
    std::uint8_t   unk128[0x100];    // 128

    // Gives the graph of the occlusion shapes.
    BSPortalGraph* GetPortalGraph() const { return portalGraph; }

    BSPortalGraph* portalGraph;      // 228
    std::uint8_t   unk230[0xB8];     // 230
    NiPoint3       lightingOffset;   // 2E8
    NiPoint3       cameraPos;        // 2F4
};
static_assert(offsetof(ShadowSceneNode, portalGraph) == 0x228, "ShadowSceneNode::portalGraph offset");
static_assert(offsetof(ShadowSceneNode, cameraPos) == 0x2F4, "ShadowSceneNode::cameraPos offset");

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

// The occlusion shape classes are declared again here: gamebryo/nimain/BSOcclusionPlane_fe8640.h defines a NiMatrix3 of its own,
// which cannot stand beside the NiMatrix3 whose product is called here.
class BSOcclusionShape : public NiObject
{
public:
    static void* operator new(std::size_t a_size) { return PortalHeapObject::operator new(a_size); }
    static void  operator delete(void* a_block, std::size_t a_size);

    NiPoint3      translation;            // 10
    NiMatrix3     rotation;               // 1C
    std::uint32_t visibilityState;        // 40
    bool          updateFacesOrVertices;  // 44
};
static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape size");

struct NiPlane
{
    NiPoint3 normal;    // 00
    float    constant;  // 0C
};

struct NiFrustumPlanes
{
    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};

class BSOcclusionPlane : public BSOcclusionShape
{
public:
    BSOcclusionPlane(const NiPoint3& a_translation, const NiPoint2& a_size, const NiMatrix3& a_rotation);  // compared: 0xfe8640

    NiPoint2          size;             // 48
    NiFrustumPlanes   frustumPlanes;    // 50
    NiPoint3          corners[4];       // C0
    bool              edgeFlags[4];     // F0
    bool              twoSided;         // F4
    BSOcclusionPlane* linkedPlanes[4];  // F8
};
static_assert(sizeof(BSOcclusionPlane) == 0x118, "BSOcclusionPlane size");

namespace ConsoleFunc
{
namespace handler
{
    bool AddOcclusionPlane(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                           std::uint32_t& a_opcodeOffsetPtr);
}
}
