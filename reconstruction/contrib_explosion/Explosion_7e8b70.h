// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, sibling symbol files, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; the allocation-context scope and the smart pointer come from the merged headers bscore/AutoMemContext.h and gamebryo/nimain/NiPointer.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion, Explosion::Release3DRelatedData, Explosion::light, NiAVObject, NiAVObject::AsNode, NiNode, NiPointLight, BSSoundHandle, ShadowSceneNode, TESObjectCELL, BSPortalGraph, bhkSimpleShapePhantom: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFadeNode::HasAddonMarkerFlag, NiNode::UpdateAddonNodeVisibility, BSSoundHandle::Stop, ShadowSceneNode::RemoveLight, TESObjectCELL::GetPortalGraph, TESObjectCELL::GetbhkWorld, BSPortalGraph::StageAlwaysRenderChildRemove, NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive: CRASHLOGGER_PDB(59818@2026.10.24); the names the merged units give these callees
// Explosion::phantom, Explosion::soundHandleD8, Explosion::soundHandleE4, g_shadowSceneNode20d68b0, bhkWorld, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10 to Slot6A, Slot2A, unk04, unkC8, unkF8: GUESS(low)
// a_node, a_object, a_arg2, a_arg3, a_light, a_child, BSSoundHandle::soundID, BSSoundHandle::unk04, BSSoundHandle::state: GUESS(low)
// unkA0: GUESS(low); unused storage before the next known field
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::Release3DRelatedData, TESObjectREFR::Get3D2, TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include "../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"

class NiNode;
class bhkWorld;
class BSPortalGraph;
class NiAVObject;

// A node of the scene graph.
class NiNode
{
public:
    void UpdateAddonNodeVisibility();  // callee at 0x2e5f10
};

// The fade node variant of the scene graph node.
class BSFadeNode
{
public:
    static bool HasAddonMarkerFlag(NiNode* a_node);  // callee at 0x2e63b0
};

// A scene graph object.
class NiAVObject : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual NiNode* AsNode();  // 03

    static void MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject* a_object, bool a_arg2, bool a_arg3);  // callee at 0x104ca70
};

// A light of the scene.
class NiPointLight : public NiRefObject
{
};

class ShadowSceneNode
{
public:
    void RemoveLight(NiPointLight* a_light);  // callee at 0x150cff0
};
extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

class BSPortalGraph
{
public:
    void StageAlwaysRenderChildRemove(NiAVObject* a_child);  // callee at 0xfda4e0
};

class TESObjectCELL
{
public:
    BSPortalGraph* GetPortalGraph() const;  // callee at 0x2caec0
    bhkWorld* GetbhkWorld() const;          // callee at 0x2be9b0
};

struct BSSoundHandle
{
    bool Stop();  // callee at 0xcc96a0

    std::uint32_t soundID;  // 00
    std::uint32_t unk04;    // 04
    std::uint32_t state;    // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// The collision phantom of an explosion; only a slot of it is called.
class bhkSimpleShapePhantom : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
    virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot2A();  // 2A
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class Explosion : public TESObjectREFR
{
public:
    void Release3DRelatedData() override;  // compared: 0x7e8b70
    std::uint8_t unkA0[0x20];  // A0
    NiPointer<bhkSimpleShapePhantom> phantom;        // C0
    std::uint8_t                    unkC8[0x10];     // C8
    BSSoundHandle                   soundHandleD8;   // D8
    BSSoundHandle                   soundHandleE4;   // E4
    NiPointer<NiPointLight>         light;           // F0
    std::uint8_t                    unkF8[0x48];     // F8
};
static_assert(offsetof(Explosion, phantom) == 0xC0, "Explosion::phantom offset");
static_assert(offsetof(Explosion, soundHandleE4) == 0xE4, "Explosion::soundHandleE4 offset");
static_assert(offsetof(Explosion, light) == 0xF0, "Explosion::light offset");
static_assert(sizeof(Explosion) == 0x140, "Explosion size");
