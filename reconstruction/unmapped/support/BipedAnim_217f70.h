// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, ShadowSceneNode: EXE_RTTI
// NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive, ShadowSceneNode::DetachAlwaysRenderChild: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::parent, NiNode::DetachChild2, BSVisitControl, TraverseScenegraphGeometries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedAnim::Function217f70, BipedAnim::ownerHandle, BipedAnim::OwnerHandle, RemoveDecalsVisitor, RemoveDecals, object, visitor, ItemReleaser219e570, ItemReleaser219e570::Function785040, g_itemReleaser219e570, g_shadowSceneNode20d68b0, Slot01 to Slot37, part, leaving, handle, recursive, flag3, flag4, gap08: GUESS(low)
// BipedAnim: STANDIN GUESS(low); this receiver holds a handle at zero. Its identity is unknown.
// It does not model the full actor biped in skyrim_shared/actors/BipedAnim_21cb30.h.
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

class NiAVObject
{
public:
    virtual ~NiAVObject();

    void MarkCollisionObjectsSyncOnUpdateRecursive(bool recursive, bool flag3);

    std::uint8_t gap08[0x28];
    // 30
    NiNode*      parent;
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "the parent pointer sits at 0x30");

class NiNode : public NiAVObject
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void DetachChild2(NiAVObject* leaving);  // 38
};

enum class BSVisitControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

class BSGeometry;

// Detaches the decals of each geometry it is given; it has no state.
struct RemoveDecalsVisitor
{
    BSVisitControl operator()(BSGeometry* geometry) const;
};

// Calls the visitor on every geometry below an object; the decal instance is the merged
// gamebryo/nimain/NiAVObject_21e870.
template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* object, Visitor& visitor);  // callee at 0x21e870

inline void RemoveDecals(NiAVObject* object)
{
    RemoveDecalsVisitor visitor;
    TraverseScenegraphGeometries(object, visitor);
}

class ShadowSceneNode
{
public:
    void DetachAlwaysRenderChild(NiAVObject* leaving, bool flag3, bool flag4);
};

class ItemReleaser219e570
{
public:
    void Function785040(const std::uint32_t& handle);
};

extern ItemReleaser219e570* g_itemReleaser219e570;
extern ShadowSceneNode*     g_shadowSceneNode20d68b0;

class BipedAnim
{
public:
    // Takes a part out of the scene: from its parent, from the always-render set, and from the owner's list.
    void Function217f70(NiAVObject* part);  // compared: 0x217f70

    std::uint32_t OwnerHandle() const { return ownerHandle; }

    // 00
    std::uint32_t ownerHandle;
};
