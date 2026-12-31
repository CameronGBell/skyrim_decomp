// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names; FNV and F4 sibling names; the pinned image listing; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IAnimationGraphManagerHolder::VisitGraphs, from the merged gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp; NiAVObject::SetAppCulled, NiTObjectArray::GetSize and NiTObjectArray::GetAt, from the merged gamebryo/nimain/NiAVObject_6a30c0.h; ActorState::GetKnockState and ActorState::GetWeaponState, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/A/ActorState.h (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTObjectArray.h:51 resembles NiTObjectArray::GetAt (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:200 resembles NiTObjectArray::GetAt (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140192910.cpp:215 resembles NiTObjectArray::GetAt (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_o2.cpp:617 (StopBleedoutMode and its parameter; names only)
// TESForm, AutoMemContext, BSSpinLockGuard, BSTSmartPointer, BSIntrusiveRefCounted, BSReadWriteLock, BSFixedString, NiPointer, NiPoint3, NiTransform, BSHandleRefObject, ObjectRefHandle: from the included headers, labelled there
// ActorProcess: EXE_RTTI STANDIN; the class CommonLibSSE-NG calls AIProcess
// NiObjectNET, NiAVObject, NiNode, NiTObjectArray, NiBound, IAnimationGraphManagerHolder, BaseExtraList, ExtraDataList, BIPOBJECT, BipedAnim, BSFaceGenAnimationData, PlayerCamera, MiddleHighProcessData, OBJ_REFR, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code uses and the members around it
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// BSAnimationGraphManager, BSAnimationGraphManager::graphs, BShkbAnimationGraph, GetAnimationGraphManagerImpl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState1, ActorState2, KNOCK_STATE_ENUM, WEAPON_STATE, actorState1, actorState2, knockState, weaponState, kNormal, kSheathed, kWantToDraw, kDrawing, kDrawn, kWantToSheathe, kSheathing, GetKnockState, GetWeaponState, BOOL_BITS, kParalyzed, boolBits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, NiAVObject::flags, userData, fadeAmount, lastUpdatedFrameCounter, flags02, center, radius, children, _data, _capacity, _freeIdx, _size, _growthSize, kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::SetCollisionLayer, NiAVObject::SetMotionType, NiAVObject::UpdateRigidConstraints, a_collisionLayer, a_motionType, a_allowActivate, a_enable, NiAVObject::a_arg2, NiAVObject::a_arg3, COL_LAYER, kBiped, MotionType, kKeyframed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBiped1, a_firstPerson, GetFaceGenAnimationData, kHavokMoved, Get3D2, TESObjectREFR::data, objectReference, angle, location, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_extraData, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// postUpdateDispelList, MagicTarget::flags, BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef, rightHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::middleLow, AIProcess::middleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitRagdollFunctor: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the call operator at 0x5560b0 after it
// SetKnockState: SYMBOLS(tesv-2013-map); as in the merged header skyrim/ai/AIProcess_7237c0.h
// SetAppCulled: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the merged name in gamebryo/nimain/NiAVObject_6a30c0.h
// StopBleedoutMode, abWasKnockDown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged name of the accepted function at 0x8f9eb0
// SetRagDollData, UpdateWeaponDrawRequest, BipedAnim::Function21aaa0: the merged names of the accepted functions at 0x161fb0, 0x675b90 and 0x21aaa0, labelled there
// ActorProcess::Function723ff0, IAnimationGraphManagerHolder::Function6b8190, BSFaceGenAnimationData::Function424410: GUESS(low); placeholder names
// RagdollStateFunctor, RagdollStateFunctor::ragdoll, InitRagdollFunctor::done, Visit, VisitGraphs, GraphVisit, kStop, kContinue: GUESS(low)
// BSAnimationGraphArray, GetData, capacity, heap, size, lock, kPartCount: GUESS(low)
// BSAnimationGraphArray::local: GUESS(low)
// HasFirst, IsParalyzed, ChangeWeaponState, ReplaceWeaponState, a_expected, a_replacement, weaponNode, kAnimationMemContext, g_actor31df300, g_playerCamera31a5478, g_weaponNode32441b8: GUESS(low)
// a_actor, a_visitor, a_manager, a_culled, a_index, a_newState, a_ref, a_graph, a_functor, a_root, BSFaceGenAnimationData::a_arg*: GUESS(low)
// Slot*, unk*: GUESS(low); virtual slots and members whose names are not needed here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSTSmartPointer_739a40.h"
#include "gamebryo/nimain/NiPoint3_7ab700.h"
#include "gamebryo/nimain/NiPointer_2df840.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandle_4792c0.h"
#include "../../bscore/BSTEventSink.h"

class BGSTextureSet;
class BSAnimationGraphEvent;
class BSExtraData;
class BSTransformDeltaEvent;
class InventoryEntryData;
class NiExtraData;
class NiNode;
class NiTimeController;
class TESModel;
class TESObjectARMA;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;
struct MiddleLowProcessData;
struct SpellDispelData;

// The memory context the walks over animation graphs run in.
constexpr std::uint32_t kAnimationMemContext = 0x3A;

enum class COL_LAYER : std::uint32_t
{
    kBiped = 8
};

enum class MotionType : std::uint32_t
{
    kKeyframed = 4
};

// An object with a name.
class NiObjectNET : public NiRefObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// A sphere around an object.
struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// An object with a place in the scene. Its own virtual functions are not declared: nothing here calls one.
class NiAVObject : public NiObjectNET
{
public:
    // Set on an object that is not to be drawn.
    static constexpr std::uint32_t kHidden = 1u << 0;

    void SetCollisionLayer(COL_LAYER a_collisionLayer);  // callee at 0x1053280
    static bool SetMotionType(NiAVObject* a_root, MotionType a_motionType, bool a_arg2, bool a_arg3, bool a_allowActivate);  // callee at 0x104cb90
    void UpdateRigidConstraints(bool a_enable, bool a_arg2, bool a_arg3);  // callee at 0x105a360

    // Hides or shows the object.
    void SetAppCulled(bool a_culled)
    {
        if (a_culled) {
            flags |= kHidden;
        } else {
            flags &= ~kHidden;
        }
    }

    NiNode*                parent;                   // 030
    std::uint32_t          parentIndex;              // 038
    std::uint32_t          unk03C;                   // 03C
    NiPointer<NiRefObject> collisionObject;          // 040
    NiTransform            local;                    // 048
    NiTransform            world;                    // 07C
    NiTransform            previousWorld;            // 0B0
    NiBound                worldBound;               // 0E4
    std::uint32_t          flags;                    // 0F4
    TESObjectREFR*         userData;                 // 0F8
    float                  fadeAmount;               // 100
    std::uint32_t          lastUpdatedFrameCounter;  // 104
    std::uint8_t           unk108;                   // 108
    std::uint8_t           flags02;                  // 109
    std::uint16_t          unk10A;                   // 10A
    std::uint32_t          unk10C;                   // 10C
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An array of objects; places in it can be empty.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    // Tells whether the first place holds an object.
    bool HasFirst() const { return _freeIdx > 0 && _data[0]; }

    // One past the last place in use.
    std::uint32_t GetSize() const { return _freeIdx; }
    const T&      GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// An object with others below it.
class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

class BShkbAnimationGraph;

// What a visitor answers for one graph.
enum class GraphVisit : std::int32_t
{
    kStop = 0,
    kContinue = 1
};

// Finds out whether any visited graph answers yes to its virtual slot 03, which seems to tell that a ragdoll is there.
struct RagdollStateFunctor
{
    GraphVisit Visit(BSTSmartPointer<BShkbAnimationGraph>& a_graph);  // callee at 0x555f80

    bool ragdoll = false;  // 00
};

// Sets up the ragdoll of each visited graph.
struct InitRagdollFunctor
{
    bool done = false;  // 00
};

// A small array of graphs: a negative capacity means that the one entry is stored inside.
struct BSAnimationGraphArray
{
    ~BSAnimationGraphArray();  // gives the graphs back; not called here

    // The first entry, wherever it is stored.
    BSTSmartPointer<BShkbAnimationGraph>* GetData() { return capacity < 0 ? local : heap; }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        BSTSmartPointer<BShkbAnimationGraph>* heap;
        BSTSmartPointer<BShkbAnimationGraph>  local[1];
    };                       // 08
    std::uint32_t size;      // 10
};

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    std::uint32_t         _refCount;    // 08
    std::uint32_t         unk0C;        // 0C
    std::uint8_t          unk10[0x30];  // 10
    BSAnimationGraphArray graphs;       // 40
    std::uint8_t          unk58[0x48];  // 58
    BSSpinLock            lock;         // A0
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, lock) == 0xA0, "BSAnimationGraphManager::lock offset");

class IAnimationGraphManagerHolder
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_manager) const;  // 02

    // Walks the graphs under the manager's lock until the visitor asks to stop.
    template <class V>
    void VisitGraphs(V& a_visitor) const
    {
        BSTSmartPointer<BSAnimationGraphManager> manager;
        if (GetAnimationGraphManagerImpl(manager)) {
            BSAnimationGraphManager* owner = manager.get();
            AutoMemContext           context(kAnimationMemContext);
            BSSpinLockGuard          guard(owner->lock);
            GraphVisit               result = GraphVisit::kContinue;
            for (std::uint32_t i = 0; i < owner->graphs.size && result == GraphVisit::kContinue; ++i) {
                result = a_visitor.Visit(owner->graphs.GetData()[i]);
            }
        }
    }

    void Function6b8190(InitRagdollFunctor& a_functor) const;  // callee at 0x6b8190, the same walk for InitRagdollFunctor
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");

// The list of extra data and the bits that tell which kinds are in it.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of a reference.
class ExtraDataList
{
public:
    void SetRagDollData(TESObjectREFR* a_ref);  // callee at 0x161fb0

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};

static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// One part of a body.
struct BIPOBJECT
{
    TESForm*              item;         // 00
    TESObjectARMA*        addon;        // 08
    TESModel*             part;         // 10
    BGSTextureSet*        skinTexture;  // 18
    NiPointer<NiAVObject> partClone;    // 20
    std::uint64_t         unk28[10];    // 28
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

// The body parts an actor wears.
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    static constexpr std::size_t kPartCount = 42;

    ~BipedAnim();  // callee at 0x217d30

    void Function21aaa0();  // callee at 0x21aaa0, resets the attached objects of the shield and the weapons

    NiNode*         root;                         // 0008
    BIPOBJECT       objects[kPartCount];          // 0010
    BIPOBJECT       bufferedObjects[kPartCount];  // 13C0
    ObjectRefHandle actorRef;                     // 2770
    std::uint32_t   unk2774;                      // 2774
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

class BSFaceGenAnimationData
{
public:
    void Function424410(bool a_arg1, bool a_arg2);  // callee at 0x424410
};

// What a reference is made from and where it is.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    // The change flag of a reference that physics has moved.
    static constexpr std::uint32_t kHavokMoved = 1u << 2;

    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();  // 3B
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();  // 40
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();  // 45
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();  // 4A
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();  // 4F
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();  // 54
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();  // 59
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();  // 5E
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();  // 64
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();  // 69
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();  // 6E
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();  // 73
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();  // 78
    virtual void Slot7D();  // 7D
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E

    NiAVObject* Get3D2() const;  // callee at 0x2ebce0

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class KNOCK_STATE_ENUM : std::uint32_t
{
    kNormal = 0
};

enum class WEAPON_STATE : std::uint32_t
{
    kSheathed = 0,
    kWantToDraw = 1,
    kDrawing = 2,
    kDrawn = 3,
    kWantToSheathe = 4,
    kSheathing = 5
};

struct ActorState1
{
    std::uint32_t    unk00 : 25;      // 0:00
    KNOCK_STATE_ENUM knockState : 3;  // 0:25
    std::uint32_t    unk28 : 4;       // 0:28
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

struct ActorState2
{
    std::uint32_t unk00 : 5;        // 0:00
    WEAPON_STATE  weaponState : 3;  // 0:05
    std::uint32_t unk08 : 24;       // 0:08
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

// Something that magic can affect.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// What an actor is doing. The other virtual functions are not declared: nothing here calls one.
class ActorState
{
public:
    virtual ~ActorState();  // 00

    KNOCK_STATE_ENUM GetKnockState() const { return actorState1.knockState; }
    void             SetKnockState(KNOCK_STATE_ENUM a_newState) { actorState1.knockState = a_newState; }

    WEAPON_STATE GetWeaponState() const { return actorState2.weaponState; }
    void         ChangeWeaponState(WEAPON_STATE a_newState) { actorState2.weaponState = a_newState; }

    // Puts one weapon state in the place of another, and tells which state the actor is in afterwards.
    WEAPON_STATE ReplaceWeaponState(WEAPON_STATE a_expected, WEAPON_STATE a_replacement)
    {
        const WEAPON_STATE state = GetWeaponState();
        if (state == a_expected) {
            ChangeWeaponState(a_replacement);
            return a_replacement;
        }
        return state;
    }

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    enum BOOL_BITS : std::uint32_t
    {
        kParalyzed = 1u << 31
    };

    void UpdateWeaponDrawRequest();  // callee at 0x675b90

    bool IsParalyzed() const { return (boolBits & kParalyzed) != 0; }

    std::uint32_t boolBits;  // 0E8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

class PlayerCamera
{
public:
    void StopBleedoutMode(bool abWasKnockDown);  // callee at 0x8f9eb0
};

class MiddleHighProcessData
{
public:
    std::uint8_t        unk000[0x148];  // 000
    NiNode*             weaponNode;     // 148
    std::uint8_t        unk150[0x110];  // 150
    InventoryEntryData* rightHand;      // 260
    std::uint8_t        unk268[0xAF];   // 268
    bool                unk317;         // 317
};
static_assert(offsetof(MiddleHighProcessData, weaponNode) == 0x148, "MiddleHighProcessData::weaponNode offset");
static_assert(offsetof(MiddleHighProcessData, rightHand) == 0x260, "MiddleHighProcessData::rightHand offset");
static_assert(offsetof(MiddleHighProcessData, unk317) == 0x317, "MiddleHighProcessData::unk317 offset");

class ActorProcess
{
public:
    void Function723ff0(Actor* a_actor);  // compared: 0x723ff0

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh offset");

extern Actor*        g_actor31df300;         // data at 0x31df300, the player's actor
extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478
extern NiNode*       g_weaponNode32441b8;    // data at 0x32441b8, a second node of the player that holds the weapon
