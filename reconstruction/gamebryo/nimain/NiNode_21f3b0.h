// Source exposure: mixed (community headers; the Fallout 3 sibling; the FO4 sibling; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSFixedString::empty, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:127 (MIT); NiRefObject::IncRefCount, NiRefObject::DecRefCount, IsKindOf and TESObjectREFR::AsActor, treated as adapted from the sibling bodies cited below (CC0-1.0). The origin check reports the resemblance; the sibling files were not opened for this change.
// Community source: powerof3/CommonLibSSE@654e55f include/RE/B/BSFixedString.h:127 (GPL-3.0) carries the same BSFixedString::empty body; nothing was taken from the fork.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 (similar body: NiRefObject::DecRefCount)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 (similar body: IsKindOf)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 (similar body: IsKindOf)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 (similar body: TESObjectREFR::AsActor)
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: declared and labelled in the included skyrim_shared/refs headers; NiTransform, NiBound: in NiPoint3_331c458.h
// NiRTTI, BSFixedString, FixedStrings, NiRefObject, NiObject, NiObjectNET, NiAVObject, NiNode, NiExtraData, NiStringExtraData, ShadowSceneNode, TESForm, TESObjectCELL, TESObjectREFR, Actor, PlayerCharacter, BSTSmartPointer, TESModel, BIPOBJECT, BIPED_OBJECT, BipedAnim, TaskQueueInterface, FormType, WEAPON_STATE, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// BSFixedString::length, BSFixedString::empty, BSFixedString::_data, FixedStrings::GetSingleton, FixedStrings::prn, FixedStrings::weapon, FixedStrings::shield, FixedStrings::backpack, FixedStrings::scb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI::name, NiRTTI_NiStringExtraData, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::GetRTTI, NiObject::AsNode, NiObject::AsSwitchNode, NiObject::AsFadeNode, NiObject::AsMultiBoundNode, NiObject::AsGeometry, NiObject::AsTriStrips, NiObject::AsTriShape, NiObject::AsSegmentedTriShape, NiObject::AsSubIndexTriShape, NiObject::AsDynamicTriShape, NiObject::AsNiGeometry, NiObject::AsNiTriBasedGeom, NiObject::AsNiTriShape, NiObject::AsParticlesGeom, NiObject::AsLinesGeom, NiObject::AsBhkNiCollisionObject, NiObject::AsBhkBlendCollisionObject, NiObject::AsBhkAttachmentCollisionObject, NiObject::AsBhkRigidBody, NiObject::AsBhkLimitedHingeConstraint, NiObject::CreateClone, NiObject::LoadBinary, NiObject::LinkObject, NiObject::RegisterStreamables, NiObject::SaveBinary, NiObject::IsEqual, NiObject::ProcessClone, NiObject::PostLinkObject, NiObject::StreamCanSkip, NiObject::GetStreamableRTTI, NiObject::GetBlockAllocationSize, NiObject::GetGroup, NiObject::SetGroup, NiObject::AsNiControllerManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateControllers, NiAVObject::PerformOp, NiAVObject::AttachProperty, NiAVObject::SetMaterialNeedsUpdate, NiAVObject::SetDefaultMaterialNeedsUpdateFlag, NiAVObject::GetObjectByName, NiAVObject::SetSelectiveUpdateFlags, NiAVObject::UpdateDownwardPass, NiAVObject::UpdateSelectedDownwardPass, NiAVObject::UpdateRigidDownwardPass, NiAVObject::UpdateWorldBound, NiAVObject::UpdateWorldData, NiAVObject::UpdateTransformAndBounds, NiAVObject::PreAttachUpdate, NiAVObject::PostAttachUpdate, NiAVObject::OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::AttachChild, NiNode::InsertChildAt, NiNode::DetachChild1, NiNode::DetachChild2, NiNode::DetachChildAt1, NiNode::DetachChildAt2, NiNode::SetAt1, NiNode::SetAt2, NiNode::UpdateUpwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::name, NiObjectNET::controllers, NiObjectNET::extra, NiObjectNET::extraDataSize, NiObjectNET::maxSize, NiUpdateData::time, NiUpdateData::flags, NiAVObject::Flag, NiAVObject::kHidden, NiAVObject::SetAppCulled, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world, NiAVObject::previousWorld, NiAVObject::worldBound, NiAVObject::flags, NiAVObject::userData, NiAVObject::fadeAmount, NiAVObject::lastUpdatedFrameCounter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::children, NiExtraData::IsStreamable, NiExtraData::IsCloneable, NiExtraData::name, NiStringExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); value is declared as the pooled string that the lookups take
// TESForm::GetFormEditorID, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, FormType::Light, FormType::Weapon, FormType::ActorCharacter, TESObjectREFR::Get3D1, TESObjectREFR::GetBiped1, TESObjectREFR::parentCell, TESObjectCELL::GetbhkWorld, Actor::GetMount, Actor::actorState1, Actor::weaponState, WEAPON_STATE::kDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BipedAnim::_refCount, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef, kNone, kHandToHandMelee, kStaff, kCrossbow, kQuiver, kTotal, TESModel::model, BSTSmartPointer::get, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::LookupBoneNodeByName, NiNode::AsBSFadeNode, NiNode::AttachBSFadeNode, NiNode::SetRigidBodyWorldFlag, NiAVObject::GetExtraDataByName, ShadowSceneNode::RemoveLightAssociations, ShadowSceneNode::AttachObject, Actor::GetShieldObjectSlot, Actor::GetCollisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::AttachBipedObject, NiNode::CompactChildArray, NiNode::SetCollisionBipedPart, NiAVObject::Function104cdf0, NiAVObject::SetScale, IsKindOf, CastToStringExtraData, TESObjectREFR::AsActor, BIPOBJECT::HasModel, BipedAnim::GetActorRef, ObjectRefPointer, TaskQueueInterface::Function6683f0, TaskQueueInterface::Function6684c0: GUESS(low)
// BIPED_PART, BIPED_PART::kOther, BIPED_PART::kShield, BIPED_PART::kWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee stores the value beside the biped layer number in the collision filter
// CollisionFilter21f3b0, CollisionFilter21f3b0::GetGroup, CollisionFilter21f3b0::layer, CollisionFilter21f3b0::group: STANDIN GUESS(low)
// NiNode::childrenCapacity, NiNode::childrenFreeIdx, NiNode::childrenSize, NiNode::childrenGrowthSize: GUESS(low)
// g_backpackNodeKey1802f88, g_shadowSceneNode, g_editorIDQueryBusy21a3788, g_invalidHandle219e55c, g_player3230778, g_taskQueue3242650, g_counterValue3275610: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D: GUESS(low); virtual slots this function does not use
// unk000, unk098, unk0B8, unk0C, unk0CC, unk0CC08, unk0E0, unk110, unk18, unk1B, unk1C, unk208, unk2C, unk30, unk68: GUESS(low) STANDIN
// a_argument, a_biped, a_enabled, a_fadeNode, a_flags, a_force, a_part, a_root, a_scale, a_searchAll, a_slot, a_source, a_start, a_time, a_type, a_value, a_world: GUESS(low)
// Actor::IsWeaponDrawn, unk03C, unk108, a_arg2, a_child, a_childOut, a_cloning, a_cull, a_data, a_firstAvail, a_firstPerson, a_flag, a_func, a_group, a_idx, a_mount, a_name, a_needsUpdate, a_object, a_parent, a_process, a_property, a_rhs, a_rigid, a_selectiveUpdate, a_selectiveUpdateTransforms, a_stream, a_string: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData, NiRTTI::parent: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "NiPoint3_331c458.h"

class BSDynamicTriShape;
class BSFadeNode;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiAVObject;
class NiAlphaProperty;
class NiCloningProcess;
class NiControllerManager;
class NiCullingProcess;
class NiGeometry;
class NiNode;
class NiObjectGroup;
class NiParticles;
class NiSkinInstance;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class PerformOpFunc;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;
class NiExtraData;
class TESObjectCELL;
class TESObjectREFR;
class bhkWorld;

// A run-time type record: the name of a class and the record of its base.
struct NiRTTI
{
    const char*   name;    // 00
    const NiRTTI* parent;  // 08
};

extern const NiRTTI NiRTTI_NiStringExtraData;  // data at 0x331d770

extern const char g_backpackNodeKey1802f88[];  // data at 0x1802f88; the name of the extra data that names the node a backpack hangs on

// A pooled string.
class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // callee at 0xeb0f90
    ~BSFixedString();                     // callee at 0xeb1100

    std::uint32_t length() const;  // callee at 0xeb1380
    bool          empty() const { return length() == 0; }

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// The shared table of names. Partial view: only the ones used are named.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint64_t unk000[21];   // 000
    BSFixedString prn;          // 0A8, pooled name for parent-node extra data
    BSFixedString weapon;       // 0B0, pooled name for the weapon node
    std::uint64_t unk0B8[4];    // 0B8
    BSFixedString shield;       // 0D8, pooled name for the shield node
    std::uint64_t unk0E0[36];   // 0E0
    BSFixedString backpack;     // 200, pooled name for the backpack node
    std::uint64_t unk208[8];    // 208
    BSFixedString scb;          // 248, pooled name for the scabbard node
};
static_assert(offsetof(FixedStrings, prn) == 0xA8, "FixedStrings::prn offset");
static_assert(offsetof(FixedStrings, weapon) == 0xB0, "FixedStrings::weapon offset");
static_assert(offsetof(FixedStrings, shield) == 0xD8, "FixedStrings::shield offset");
static_assert(offsetof(FixedStrings, backpack) == 0x200, "FixedStrings::backpack offset");
static_assert(offsetof(FixedStrings, scb) == 0x248, "FixedStrings::scb offset");

// An object that counts the references to itself.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Several engine threads can take a reference at the same time.
        _InterlockedIncrement(&_refCount);
    }

    // Deletes the object with its last reference.
    void DecRefCount()
    {
        // Several engine threads can drop a reference at the same time.
        const long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual NiSwitchNode* AsSwitchNode();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry* AsGeometry();  // 07
    virtual NiTriStrips* AsTriStrips();  // 08
    virtual BSTriShape* AsTriShape();  // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();  // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();  // 0C
    virtual NiGeometry* AsNiGeometry();  // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();  // 0E
    virtual NiTriShape* AsNiTriShape();  // 0F
    virtual NiParticles* AsParticlesGeom();  // 10
    virtual BSLines* AsLinesGeom();  // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual bhkRigidBody* AsBhkRigidBody();  // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
    virtual void PostLinkObject(NiStream& a_stream);  // 1E
    virtual bool StreamCanSkip();  // 1F
    virtual const NiRTTI* GetStreamableRTTI() const;  // 20
    virtual std::uint32_t GetBlockAllocationSize() const;  // 21
    virtual NiObjectGroup* GetGroup() const;  // 22
    virtual void SetGroup(NiObjectGroup* a_group);  // 23
    virtual NiControllerManager* AsNiControllerManager();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiObjectNET : public NiObject
{
public:
    BSFixedString name;           // 10
    void*         controllers;    // 18
    NiExtraData** extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// What an update of the scene passes down.
class NiUpdateData
{
public:
    NiUpdateData(float a_time, std::uint32_t a_flags) : time(a_time), flags(a_flags) {}

    float         time;   // 0
    std::uint32_t flags;  // 4
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

class NiAVObject : public NiObjectNET
{
public:
    enum Flag : std::uint32_t
    {
        kHidden = 1u << 0
    };

    virtual void UpdateControllers(NiUpdateData& a_data);  // 25
    virtual void PerformOp(PerformOpFunc& a_func);  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();  // 33
    virtual void OnVisible(NiCullingProcess& a_process);  // 34

    NiExtraData* GetExtraDataByName(const BSFixedString& a_name) const;  // callee at 0xeeae90
    bool         Function104cdf0(bool a_enabled, bool a_force);          // callee at 0x104cdf0

    // Hides the object or shows it again.
    void SetAppCulled(bool a_cull)
    {
        if (a_cull) {
            flags |= kHidden;
        } else {
            flags &= ~kHidden;
        }
    }

    // Sets the scale of the object in its parent; it is never negative.
    void SetScale(float a_scale) { local.scale = std::fabs(a_scale); }

    NiNode*       parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk03C;                   // 03C
    void*         collisionObject;          // 040
    NiTransform   local;                    // 048
    NiTransform   world;                    // 07C
    NiTransform   previousWorld;            // 0B0
    NiBound       worldBound;               // 0E4
    std::uint32_t flags;                    // 0F4
    void*         userData;                 // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint64_t unk108;                   // 108
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

template <class T>
class BSTSmartPointer;
class BipedAnim;

// The part of a body that a collision object on the biped layer stands for.
enum class BIPED_PART : std::uint32_t
{
    kOther = 0,
    kShield = 18,
    kWeapon = 20
};

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35
    virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39
    virtual void DetachChildAt2(std::uint32_t a_idx);  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);  // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);  // 3D

    // The node of that name below a_root.
    static NiNode* LookupBoneNodeByName(NiAVObject* a_root, const BSFixedString& a_name, bool a_searchAll);  // callee at 0xfddac0
    // The nearest fade node at a_start or above it.
    static BSFadeNode* AsBSFadeNode(NiNode* a_start);  // callee at 0x14e70b0

    void AttachBSFadeNode(BSFadeNode* a_fadeNode);  // callee at 0x14e7f80
    void SetRigidBodyWorldFlag(bool a_flag);        // callee at 0x106b7c0
    void CompactChildArray();                       // callee at 0x21fc10
    bool SetCollisionBipedPart(BIPED_PART a_part);   // callee at 0x21f1d0

    // Hangs the model of an equipped object on the node of this skeleton that the model names.
    void AttachBipedObject(NiNode* a_object, NiAVObject* a_source, const BSTSmartPointer<BipedAnim>& a_biped, std::int32_t a_slot);  // compared: 0x21f3b0

    std::uint64_t unk110;              // 110, table of the child array
    NiAVObject**  children;            // 118
    std::uint16_t childrenCapacity;    // 120
    std::uint16_t childrenFreeIdx;     // 122
    std::uint16_t childrenSize;        // 124
    std::uint16_t childrenGrowthSize;  // 126
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class NiExtraData : public NiObject
{
public:
    virtual bool IsStreamable() const;  // 25
    virtual bool IsCloneable() const;   // 26

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class NiStringExtraData : public NiExtraData
{
public:
    BSFixedString value;  // 18
};
static_assert(sizeof(NiStringExtraData) == 0x20, "NiStringExtraData size");

// Whether the object is of the given type or of one derived from it.
inline bool IsKindOf(const NiRTTI& a_type, const NiObject* a_object)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->parent) {
        if (type == &a_type) {
            return true;
        }
    }
    return false;
}

// The object as string extra data, or null when it is of another type.
inline NiStringExtraData* CastToStringExtraData(NiObject* a_object)
{
    return IsKindOf(NiRTTI_NiStringExtraData, a_object) ? static_cast<NiStringExtraData*>(a_object) : nullptr;
}

// The scene node that keeps the lights.
class ShadowSceneNode : public NiNode
{
public:
    void RemoveLightAssociations(NiAVObject* a_object);  // callee at 0x150dbf0
    void AttachObject(NiAVObject* a_object);             // callee at 0x150cf20
};

extern ShadowSceneNode* g_shadowSceneNode;  // data at 0x20d68b0

enum class FormType : std::uint8_t
{
    Light = 0x1F,
    Weapon = 0x29,
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual const char* GetFormEditorID() const;  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Set while an editor ID is being asked for.
extern bool g_editorIDQueryBusy21a3788;  // data at 0x21a3788

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c; the handle that names nothing

// Partial view of a cell.
class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

class Actor;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E

    // This reference as an actor, or null when it is of another type.
    Actor* AsActor();

    std::uint64_t  unk30[6];    // 30
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68[6];    // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

// The collision filter word of an actor.
struct CollisionFilter21f3b0
{
    // The group whose members do not collide with each other.
    std::uint32_t GetGroup() const { return group; }

    std::uint32_t layer : 16;  // 0:00
    std::uint32_t group : 16;  // 0:16
};
static_assert(sizeof(CollisionFilter21f3b0) == 0x4, "CollisionFilter21f3b0 size");

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

// Partial view: the bases after the reference are kept as plain data.
class Actor : public TESObjectREFR
{
public:
    std::int32_t          GetShieldObjectSlot();                // callee at 0x2e5ba0; the biped slot that holds the shield, or -1
    bool                  GetMount(NiPointer<Actor>& a_mount);  // callee at 0x6d32c0
    CollisionFilter21f3b0 GetCollisionFilterInfo();             // callee at 0x690be0

    // Whether the actor has the weapon in hand.
    bool IsWeaponDrawn() const { return static_cast<WEAPON_STATE>(weaponState) >= WEAPON_STATE::kDrawn; }

    std::uint64_t unk098[6];         // 098
    std::uint32_t actorState1;       // 0C8
    std::uint32_t unk0CC : 5;        // 0CC:00
    std::uint32_t weaponState : 3;   // 0CC:05
    std::uint32_t unk0CC08 : 24;     // 0CC:08
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// Partial view: a smart pointer to an object that counts its own references. Nothing here takes or drops one.
template <class T>
class BSTSmartPointer
{
public:
    T*       get() const { return _ptr; }
    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }
    bool     operator==(const BSTSmartPointer& a_rhs) const { return _ptr == a_rhs._ptr; }

    T* _ptr;  // 00
};

class TESModel
{
public:
    virtual ~TESModel();  // 00

    BSFixedString model;  // 08
};

// What is worn in one place of the body.
struct BIPOBJECT
{
    // Whether there is a model file for the object.
    bool HasModel() const { return part && !part->model.empty(); }

    TESForm*      item;       // 00
    TESForm*      addon;      // 08
    TESModel*     part;       // 10
    std::uint64_t unk18[12];  // 18
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

enum BIPED_OBJECT : std::int32_t
{
    kNone = -1,
    kHandToHandMelee = 32,
    kStaff = 39,
    kCrossbow = 40,
    kQuiver = 41,
    kTotal = 42
};

class BipedAnim
{
public:
    ObjectRefHandle GetActorRef() const { return actorRef; }

    std::uint32_t   _refCount;                // 0000
    NiNode*         root;                     // 0008
    BIPOBJECT       objects[kTotal];          // 0010
    BIPOBJECT       bufferedObjects[kTotal];  // 13C0
    ObjectRefHandle actorRef;                 // 2770
};
static_assert(offsetof(BipedAnim, objects) == 0x10, "BipedAnim::objects offset");
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");

// Queues work on the scene for later.
class TaskQueueInterface
{
public:
    void Function6683f0(NiAVObject* a_object, bhkWorld* a_world, std::uint32_t a_group);      // callee at 0x6683f0
    void Function6684c0(NiAVObject* a_object, std::uint32_t a_value, bool a_argument);         // callee at 0x6684c0
};

extern TaskQueueInterface* g_taskQueue3242650;     // data at 0x3242650
extern std::uint32_t       g_counterValue3275610;  // data at 0x3275610
