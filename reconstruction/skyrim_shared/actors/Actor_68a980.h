// Build sse-steam-1-7-104. Source exposure: mixed (community headers; CrashLogger PDB names; a sibling name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Actor, TESObjectREFR, OBJ_REFR, objectReference, angle, location, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, MagicTarget, postUpdateDispelList, flags, ActorValueOwner, ActorState, IMovementState, actorState1, actorState2, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, BSAnimationGraphEvent, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, boolBits, currentProcess, AIProcess, currentPackage, ActorPackage, package, TESPackage, TESObjectREFR::data, ActorPackage::data, packData, packLoc, packTarg, PackageTarget, target, ExtraDataList, InventoryChanges, GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ExtraDataList::GetInventoryChanges, ActorPackage::packageLock, PackageTarget::GetTargObject, PackageTarget::GetTargObjectType: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::GetCurrentPackage: CRASHLOGGER_PDB(59818@2026.10.24); there as a member of ActorProcess, the older name of the class
// PackageTarget::GetTargType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14071d020.cpp:98 (the name GetTargType, a declaration; no body was adapted; CC0-1.0)
// Function68a980, InventoryChanges::FindObjectOfType, ActorPackage::GetTarget, lock, unk90, unk9C, unk10, unk00, unk20, unk30, unk0EC, unk0D0: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:38461 resembles TESObjectREFR::GetBaseObject (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_3_o2.cpp:344 resembles TESObjectREFR::GetBaseObject (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// kTargetReference, kTargetObject, kTargetObjectType, kTargetLinkedReference: GUESS(low); 0 to 2 as in the merged skyrim/ai/PackageTarget_4a5bd0.h, 3 as in skyrim/ai/TESPackage_499c30.h (CrashLogger calls the reader of that kind at 0x4a5bb0 GetTargLinkedRefKeyword)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "unmapped/support/FreeFunction_2e88f0.h"

class TESObjectCELL;
class PackageLocation;
struct SpellDispelData;
struct BSAnimationGraphEvent;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

// The items a reference carries.
class InventoryChanges
{
public:
    TESBoundObject* FindObjectOfType(std::uint32_t a_type, std::int32_t& a_count);  // callee at 0x234e50
};

// The extra data of a reference.
class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x164c20

    void*             unk00[3];  // 00
    BSReadWriteLock   lock;      // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// What a package is aimed at.
class PackageTarget
{
public:
    std::int32_t    GetTargType() const;        // callee at 0x4a5b10
    TESForm*        GetTargObject() const;      // callee at 0x4a5b20
    std::int32_t    GetTargObjectType() const;  // callee at 0x4a5b40
};

// The kinds of target a package can have that this function asks for.
constexpr std::int32_t kTargetReference = 0;
constexpr std::int32_t kTargetObject = 1;
constexpr std::int32_t kTargetObjectType = 2;
constexpr std::int32_t kTargetLinkedReference = 3;

// A package that an actor follows.
class TESPackage : public TESForm
{
public:
    std::uint64_t    packData;  // 20
    void*            unk28;     // 28
    void*            unk30;     // 30
    PackageLocation* packLoc;   // 38
    PackageTarget*   packTarg;  // 40
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");

// The package an actor is running, with its target.
class ActorPackage
{
public:
    ObjectRefHandle GetTarget() const { return target; }

    std::uint64_t   packageLock;  // 00
    TESPackage*     package;      // 08
    void*           data;         // 10
    ObjectRefHandle target;       // 18
};
static_assert(offsetof(ActorPackage, target) == 0x18, "ActorPackage::target offset");

// What an actor does while the game runs it.
class AIProcess
{
public:
    ActorPackage* GetCurrentPackage();  // callee at 0x7220d0

    void*        unk00[3];        // 00
    ActorPackage currentPackage;  // 18
};
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess::currentPackage offset");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

// What a placed reference was made from, and where it was put.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};

// A placed reference.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    OBJ_REFR       data;          // 40
    TESObjectCELL* parentCell;    // 60
    void*          loadedData;    // 68
    ExtraDataList  extraList;     // 70
    std::uint64_t  unk90;         // 90
    std::uint16_t  refScale;      // 98
    std::int8_t    modelState;    // 9A
    bool           preDestroyed;  // 9B
    std::uint32_t  unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

class IMovementState
{
public:
    virtual ~IMovementState();
};

class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

// A placed actor.
class Actor :
    public TESObjectREFR,                              // 00
    public MagicTarget,                                // A0
    public ActorValueOwner,                            // B8
    public ActorState,                                 // C0
    public BSTEventSink<BSTransformDeltaEvent>,        // D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // D8
    public IPostAnimationChannelUpdateFunctor          // E0
{
public:
    void* Function68a980();  // compared: 0x68a980

    std::uint32_t boolBits;   // E8
    std::uint32_t unk0EC[3];  // EC
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
