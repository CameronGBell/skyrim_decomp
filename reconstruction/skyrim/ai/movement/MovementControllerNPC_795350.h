// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; community declarations; CrashLogger PDB names; merged neighbour units).
// Code origin: declarations drafted from the pinned image listing and taken over from the merged neighbour units named below; the movement data and its members follow the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_7_o2.cpp:577
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSScrapArray::Add) and src/BSCore/BSTArray.h:427 (BSScrapArray::ConstructItems), both only through the merged bscore/BSTArray_ce0a20.h
// Adapted bodies: IdleSelectionMovementData::Clear, BSScrapArray::BSScrapArray, BSScrapArray::~BSScrapArray and BSScrapArrayAllocator::BSScrapArrayAllocator from f4blk_140f20000_7_o2.cpp of the sibling (CC0-1.0), corrected to the listing; both BSScrapArray::Add and both BSScrapArray::ConstructItems from the merged bscore/BSTArray_ce0a20.h (author-permission)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_2_f4.cpp:56 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_5_f4_mbsscraparray-bstarray.cpp:94 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:306 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f0cd0.cpp:295 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_9_f5_mbsscraparray-bstarray-nipoint2-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:72 resembles BSScrapArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementControllerNPC, MovementControllerAI, IMovementControllerRegisterInterface, IMovementMessageInterface, IMovementMotionDrivenControl, IMovementSelectIdle, IMovementDirectControl, IMovementPlannerDirectControl, IAnimationSetCallbackFunctor, MovementMessage, IMovementState, ActorState, TESObjectREFR: EXE_RTTI STANDIN; partial views, as in the merged MovementControllerNPC_796be0.h
// Actor, MovementControllerAI::Unk_05, MovementControllerAI::Unk_06, MovementControllerAI::unk010, MovementControllerNPC::unk150, MovementControllerNPC::unk1C0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, BSAnimationGraphEvent, BSTransformDeltaEvent, LOADED_REF_DATA, TESObjectCELL, bhkCharacterMoveFinishEvent, actorState1, actorState2, angle, location, loadedData, objectReference, parentCell, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementControllerNPC::unk170, MovementControllerNPC::unk188, MovementControllerNPC::unk1A0, MovementControllerNPC::unk1A8, MovementControllerNPC::unk1B0: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged MovementControllerNPC_795c60.h
// MovementControllerNPC::SelectIdle, IMovementSelectIdle::SelectIdle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementSelectIdle::StopIdle: GUESS(low); as in the merged MovementControllerNPC_795c60.h
// MovementControllerNPC::pActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged MovementControllerNPC_796be0.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QMovementControllerNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementControllerRegisterInterface::RegisterInterface, IMovementControllerRegisterInterface::UnregisterInterface, IMovementControllerRegisterInterface::GetInterface: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0d60.h
// g_stateName3350a10, g_selectIdleName3350a30, g_messageInterfaceName3350a40: GUESS(low); as in merged units
// g_directControlName324f0b8, g_plannerDirectControlName324f0c0, g_motionDrivenControlName324f0b0: GUESS(low); each stands for the base that is registered under it; the merged PlayerCharacter.h calls the last g_movementInterfaceName324f0b0
// DoGetLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged MovementAgentPathFollowerStandard_11d0ee0.h
// IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot04, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, IMovementState::HasMaxSpeeds11d69f0, a_location: GUESS(low)
// MessageArray, movementMessages, a_movementData, a_filter, a_interface, Slot02, Slot03, Slot04, Slot05, Actor::Function6af250, unk70, unk0E8: GUESS(low)
// BSScrapArray is declared again because the merged BSScrapArray_bea4f0.h has no constructor that reserves room
// ISelectIdleFilter, TESIdleForm, AIProcess: EXE_RTTI STANDIN; partial views, only the members used here are named
// IdleSelectionMovementData, IdleSelectionMovementData::Clear, IdleResultMovementData, DynamicAnimationFilename: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IdleMovementData::Translation, IdleMovementData::Rotation, IdleMovementData::StartVelocity, IdleMovementData::EndVelocity, IdleMovementData::StartRotSpeed, IdleMovementData::EndRotSpeed, IdleMovementData::fDuration, IdleMovementData::fTweenStart, IdleMovementData::fTweenEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling keeps these nine in this structure inside IdleResultMovementData, where they stand directly here
// AnimationSystemUtils::GetAnimationEndpoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unmapped/support/FreeFunction_548ec0.h
// AnimationSystemUtils, AnimationSystemUtils::UtilsClipData, UtilsClipData::~UtilsClipData, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScrapArrayAllocator, data, capacity, FixedStrings, FixedStrings::GetSingleton, TESIdleForm::animEventName, AnimationFileManagerSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray, QBuffer, QAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bscore/BSScrapArray_bea4f0.h
// Add, ConstructItems, count, item, index: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTArray_ce0a20.h
// DEFAULT_OBJECT, kActionPathStart, kActionPathEnd, kActionLargeMovementDelta, kActionMoveStart, kActionMoveStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IdleSelectionMovementData::TYPE, IdleSelectionMovementData::PATH_END, IdleSelectionMovementData::type, IdleSelectionMovementData::currentVelocity, IdleSelectionMovementData::currentAngularVelocity, IdleSelectionMovementData::worldVelocity, IdleSelectionMovementData::rotationDelta, IdleSelectionMovementData::localVelocity, IdleSelectionMovementData::angularVelocity, ISelectIdleFilter::FilterIdles: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0630.h
// NoName, IdleName, name: GUESS(low); as in the merged MovementMessagePlayIdle_121a590.h
// pClipData, pAnimData, fPlaybackSpeed, fMotionWeight, fCurrentTime: GUESS(low); as in the merged unmapped/support/FreeFunction_547760.h
// TESIdleManager, g_idleManager21a05f0: GUESS(low); as in the merged TESIdleForm_3b7390.h
// g_fTweenerAnimDurationOffset20d4740: OBSERVED; a game setting, called by the name it holds
// BSFixedString, BSIntrusiveRefCounted, BSSpinLock, BSSpinLockGuard, BSTArray, BSTArrayBase, BSTEventSink, BSTSmartPointer, IAnimationGraphManagerHolder, NiPoint3, IMovementInterface, ActorValueOwner, IPostAnimationChannelUpdateFunctor, MagicTarget, TESForm, TESBoundObject, BSHandleRefObject, Setting, array_reserve: from the included headers, labelled there
// ScrapFunctor, InitialReserve_ce09f0, kNoRoom, Insert, RemoveLast, allocator, i: GUESS(low)
// IdleSelectionMovementData::PATH_START, IdleSelectionMovementData::LARGE_DELTA, IdleResultMovementData::unk60, ISelectIdleFilter::kNone, TESIdleForm::unk20, FixedStrings::unk000, FixedStrings::unk5E0, FixedStrings::unk5E8, Function154440, TESIdleManager::CollectIdles3b9c70, TESIdleManager::Function3b91d0, AnimationSystemUtils::Function5481b0, Function3b9a20, GetIdleMovement, AIProcess::Function702ee0, Function7da170, g_zeroPoint331c458, g_animationFileManager31e0b30, g_actor31df300, valid, duration: GUESS(low)
// a_array, a_allocator, a_count, a_itemSize, a_pos, a_start, a_item, a_idles, a_index, a_actor, a_action, a_target, a_ref, a_clips, a_end, a_endAngles, a_duration, a_startVelocity, a_endVelocity, a_startSpin, a_endSpin, a_event, a_time, a_filename, a_result, a_source, a_name, a_kind, a_priority, a_callback, a_lock, a_wait: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSFixedString.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim_shared/actors/ActorValueOwner_675110.h"
#include "skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "unmapped/represented/BSTArrayReserve.h"

class AIProcess;
class MovementControllerNPC;
class BSTransformDeltaEvent;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
struct IdleResultMovementData;
struct IdleSelectionMovementData;
struct ISelectIdleFilter;

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// partial view: a placed object without its own slots
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// What moves: where it is and how it goes there. Partial view up to slot 11.
struct IMovementState : public IMovementInterface
{
    virtual void  Slot01() const;                             // 01
    virtual void  Slot02() const;                             // 02
    virtual void  DoGetLocation(NiPoint3& a_location) const;  // 03
    virtual void  Slot04() const;                             // 04
    virtual float DoGetMovementSpeed() const;                 // 05
    virtual void  Slot06() const;                             // 06
    virtual void  Slot07() const;                             // 07
    virtual void  Slot08() const;                             // 08
    virtual void  Slot09() const;                             // 09
    virtual void  Slot0A() const;                             // 0A
    virtual void  Slot0B() const;                             // 0B
    virtual void  Slot0C() const;                             // 0C
    virtual void  Slot0D() const;                             // 0D
    virtual void  Slot0E() const;                             // 0E
    virtual void  Slot0F() const;                             // 0F
    virtual void  Slot10() const;                             // 10
    virtual std::uint32_t Slot11() const;                     // 11

    bool HasMaxSpeeds11d69f0() const;  // callee at 0x11d69f0
};

// partial view: what an actor is doing, in two words of bits
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// partial view: a person or creature up to the part that thinks for it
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
    std::int32_t Function6af250();  // callee at 0x6af250
    const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC() const;  // callee at 0x6a51b0

    std::uint64_t unk0E8[2];        // 0E8
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// A message that waits until the controller can act on it; it counts its owners.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();  // 00
};

// The names under which a controller keeps its parts.
extern const BSFixedString g_stateName3350a10;                   // rva: 0x3350a10
extern const BSFixedString g_selectIdleName3350a30;              // rva: 0x3350a30
extern const BSFixedString g_directControlName324f0b8;           // rva: 0x324f0b8
extern const BSFixedString g_plannerDirectControlName324f0c0;    // rva: 0x324f0c0
extern const BSFixedString g_motionDrivenControlName324f0b0;     // rva: 0x324f0b0
extern const BSFixedString g_messageInterfaceName3350a40;        // rva: 0x3350a40

// Where the parts of a movement controller find each other.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                              // 00
    virtual void  RegisterInterface(const BSFixedString& a_name, IMovementInterface* a_interface);  // 01
    virtual void  UnregisterInterface(const BSFixedString& a_name);                                 // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;                                  // 03
    virtual void  Slot04();                                                                         // 04
};

// partial view: the count and the slots up to the one that sets a controller up; the merged MovementControllerNPC_796be0.h names the arbiters and agents that are kept in the storage below
class MovementControllerAI :
    public IMovementControllerRegisterInterface,  // 000
    public BSIntrusiveRefCounted                  // 008
{
public:
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06; the body at 0x1213170 does nothing

    std::uint64_t unk010[34];  // 010
};
static_assert(sizeof(MovementControllerAI) == 0x120, "MovementControllerAI size");

// partial views: the interfaces that the controller of an actor has, without their own functions
class IMovementMessageInterface : public IMovementInterface
{};
class IMovementMotionDrivenControl : public IMovementInterface
{};
class IMovementDirectControl : public IMovementInterface
{};
class IMovementPlannerDirectControl : public IMovementInterface
{};

// The part of a movement controller that picks and plays idle animations.
class IMovementSelectIdle : public IMovementInterface
{
public:
    virtual bool SelectIdle(const IdleSelectionMovementData& a_movementData, ISelectIdleFilter& a_filter, IdleResultMovementData& a_result);  // 01
    virtual void Slot02();                                                                                                                 // 02
    virtual void Slot03();                                                                                                                 // 03
    virtual void StopIdle();                                                                                                               // 04
    virtual void Slot05();                                                                                                                 // 05
};

class IAnimationSetCallbackFunctor
{
public:
    virtual ~IAnimationSetCallbackFunctor();  // 00
};

// Moves a person or creature. Partial view up to the actor.
class MovementControllerNPC :
    public MovementControllerAI,           // 000
    public IMovementMessageInterface,      // 120
    public IMovementMotionDrivenControl,   // 128
    public IMovementSelectIdle,            // 130
    public IMovementDirectControl,         // 138
    public IMovementPlannerDirectControl,  // 140
    public IAnimationSetCallbackFunctor    // 148
{
public:
    using MessageArray = BSTArray<BSTSmartPointer<MovementMessage>>;

    void Unk_06() override;  // 06
    bool SelectIdle(const IdleSelectionMovementData& a_movementData, ISelectIdleFilter& a_filter, IdleResultMovementData& a_result) override;  // 01 of IMovementSelectIdle, compared: 0x795350

    BSSpinLock                                 unk150;            // 150
    MessageArray                               movementMessages;  // 158
    std::uint64_t                              unk170[3];         // 170
    BSTArray<void*>                            unk188;            // 188
    BSSpinLock                                 unk1A0;            // 1A0
    void*                                      unk1A8;            // 1A8
    std::uint64_t                              unk1B0;            // 1B0
    Actor*                                     pActor;            // 1B8
    std::uint64_t                              unk1C0[2];         // 1C0
};
static_assert(offsetof(MovementControllerNPC, movementMessages) == 0x158, "MovementControllerNPC::movementMessages offset");
static_assert(offsetof(MovementControllerNPC, pActor) == 0x1B8, "MovementControllerNPC::pActor offset");
static_assert(sizeof(MovementControllerNPC) == 0x1D0, "MovementControllerNPC size");

extern Setting g_fTweenerAnimDurationOffset20d4740;  // rva: 0x20d4740

extern const NiPoint3 g_zeroPoint331c458;  // rva: 0x331c458

// The storage of an array for short use.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    // The storage.
    void* QBuffer() const { return data; }
    // How many elements the storage holds.
    std::uint32_t QAllocSize() const { return capacity; }

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

using ScrapFunctor = array_reserve::BSTArrayAllocatorFunctor<BSScrapArrayAllocator>;

// Gets the first storage of an array.
bool InitialReserve_ce09f0(BSTArrayBase& a_array, const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0

// An array for short use.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    BSScrapArray() {}
    // Starts with room for a number of elements.
    explicit BSScrapArray(std::uint32_t a_count) { InitialReserve_ce09f0(*this, ScrapFunctor(*this), a_count, sizeof(T)); }

    // Destroys the elements in order, then gives the storage back.
    ~BSScrapArray()
    {
        if (data) {
            const std::uint32_t count = size;
            T*                  item = static_cast<T*>(QBuffer());
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Deallocate();
            size = 0;
        }
    }

    // The element at a position.
    T& operator[](std::uint32_t a_pos) { return static_cast<T*>(QBuffer())[a_pos]; }

    // Builds elements in their first state in free storage.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* item = static_cast<T*>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T();
            ++item;
        }
    }

    // Builds copies of an element in free storage.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* item = static_cast<T*>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }

    // Appends an element in its first state; gives its place, or kNoRoom when the array cannot grow.
    std::uint32_t Add()
    {
        const std::uint32_t index = AddUninitialized(ScrapFunctor(*this), QAllocSize(), sizeof(T));
        if (index != kNoRoom) {
            ConstructItems(index, 1);
        }
        return index;
    }

    // Appends a copy; gives its place, or kNoRoom when the array cannot grow.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(ScrapFunctor(*this), QAllocSize(), sizeof(T));
        if (index != kNoRoom) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

    // Puts a copy in front of the element at a position.
    void Insert(std::uint32_t a_pos, const T& a_item)
    {
        if (InsertSlotce0ab0(ScrapFunctor(*this), QBuffer(), QAllocSize(), a_pos, sizeof(T))) {
            ConstructItems(a_pos, 1, a_item);
        }
    }

    // Takes the last element off.
    void RemoveLast()
    {
        (*this)[size - 1].~T();
        --size;
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// What a movement controller is about to do; an idle is picked to fit it.
struct IdleSelectionMovementData
{
    enum TYPE : std::uint32_t
    {
        PATH_START = 0,
        PATH_END = 1,
        LARGE_DELTA = 2
    };

    // No movement; the kind is left open.
    IdleSelectionMovementData() :
        currentVelocity(0.0f, 0.0f, 0.0f),
        currentAngularVelocity(0.0f, 0.0f, 0.0f),
        worldVelocity(0.0f, 0.0f, 0.0f),
        rotationDelta(0.0f, 0.0f, 0.0f),
        localVelocity(0.0f, 0.0f, 0.0f),
        angularVelocity(0.0f, 0.0f, 0.0f)
    {
    }

    // No movement from here on.
    void Clear()
    {
        worldVelocity = g_zeroPoint331c458;
        rotationDelta = g_zeroPoint331c458;
        localVelocity = g_zeroPoint331c458;
        angularVelocity = g_zeroPoint331c458;
    }

    TYPE     type;                    // 00
    NiPoint3 currentVelocity;         // 04
    NiPoint3 currentAngularVelocity;  // 10
    NiPoint3 worldVelocity;           // 1C
    NiPoint3 rotationDelta;           // 28
    NiPoint3 localVelocity;           // 34
    NiPoint3 angularVelocity;         // 40
};
static_assert(sizeof(IdleSelectionMovementData) == 0x4C, "IdleSelectionMovementData size");

// The empty name that new names start with.
inline const BSFixedString& NoName()
{
    // literal: OBSERVED; empty string
    static BSFixedString name("");  // data at 0x219e540
    return name;
}

// A name that starts as the empty name.
class IdleName : public BSFixedString
{
public:
    IdleName() : BSFixedString(NoName()) {}

    using BSFixedString::operator=;
};

// An idle that was found: the movement it brings and the animation's file.
struct IdleResultMovementData
{
    // No movement and no file; the times are left open.
    IdleResultMovementData() :
        Translation(0.0f, 0.0f, 0.0f),
        Rotation(0.0f, 0.0f, 0.0f),
        StartVelocity(0.0f, 0.0f, 0.0f),
        EndVelocity(0.0f, 0.0f, 0.0f),
        StartRotSpeed(0.0f, 0.0f, 0.0f),
        EndRotSpeed(0.0f, 0.0f, 0.0f)
    {
    }

    NiPoint3 Translation;               // 00
    NiPoint3 Rotation;                  // 0C
    NiPoint3 StartVelocity;             // 18
    NiPoint3 EndVelocity;               // 24
    NiPoint3 StartRotSpeed;             // 30
    NiPoint3 EndRotSpeed;               // 3C
    float    fDuration;                 // 48
    float    fTweenStart;               // 4C
    float    fTweenEnd;                 // 50
    IdleName DynamicAnimationFilename;  // 58
    bool     unk60;                     // 60; guess: the idle fits only an actor who stops first
};
static_assert(offsetof(IdleResultMovementData, fDuration) == 0x48, "IdleResultMovementData::fDuration offset");
static_assert(offsetof(IdleResultMovementData, DynamicAnimationFilename) == 0x58, "IdleResultMovementData::DynamicAnimationFilename offset");
static_assert(sizeof(IdleResultMovementData) == 0x68, "IdleResultMovementData size");

// Chooses one of the idles that were found.
struct ISelectIdleFilter
{
    static constexpr std::int32_t kNone = -1;

    virtual ~ISelectIdleFilter();  // 00
    // Gives the place of the chosen idle, or kNone.
    virtual std::int32_t FilterIdles(const BSScrapArray<IdleResultMovementData>& a_idles) = 0;  // 01
};

// An idle animation. Partial view.
class TESIdleForm : public TESForm
{
public:
    std::uint64_t unk20[6];       // 20
    BSFixedString animEventName;  // 50
};
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm::animEventName offset");

// The actions of the game's default objects that are used here.
enum DEFAULT_OBJECT : std::int32_t
{
    kActionPathStart = 83,
    kActionPathEnd = 84,
    kActionLargeMovementDelta = 85,
    kActionMoveStart = 97,
    kActionMoveStop = 98
};

// Gives a default object of the game by its number.
TESForm* Function154440(std::int32_t a_index);  // callee at 0x154440

// Knows which idles belong to an action. Partial view.
class TESIdleManager
{
public:
    // Gathers every idle that an actor can play for an action.
    void CollectIdles3b9c70(Actor* a_actor, TESForm* a_action, BSScrapArray<TESIdleForm*>& a_idles, Actor* a_target);  // callee at 0x3b9c70
    // Gives the first idle that an actor can play for an action.
    TESIdleForm* Function3b91d0(Actor* a_actor, Actor* a_target, TESForm* a_action);  // callee at 0x3b91d0
};

extern TESIdleManager* g_idleManager21a05f0;  // rva: 0x21a05f0

namespace AnimationSystemUtils
{
    // One animation clip and how it is played.
    struct UtilsClipData
    {
        ~UtilsClipData();  // callee at 0x547760

        void* pClipData;       // 00
        void* pAnimData;       // 08
        float fPlaybackSpeed;  // 10
        float fMotionWeight;   // 14
        float fCurrentTime;    // 18
    };
    static_assert(sizeof(UtilsClipData) == 0x20, "UtilsClipData size");

    // Works out where an actor is when the clips end, and how he moves at both ends.
    bool GetAnimationEndpoint(const Actor* a_ref, const BSScrapArray<UtilsClipData>& a_clips, NiPoint3& a_end, NiPoint3& a_endAngles, float& a_duration, NiPoint3& a_startVelocity, NiPoint3& a_endVelocity, NiPoint3& a_startSpin, NiPoint3& a_endSpin);  // callee at 0x548ec0
    // Gives the first time at which the clips send an event.
    bool Function5481b0(const BSScrapArray<UtilsClipData>& a_clips, const BSFixedString& a_event, float& a_time);  // callee at 0x5481b0
}

// Gathers the clips that an actor would play for a row of idles. What the last argument stands for is not known.
bool Function3b9a20(Actor* a_actor, const BSScrapArray<TESIdleForm*>& a_idles, BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_clips, std::int32_t a_count);  // callee at 0x3b9a20

// The names that the game's code uses. Partial view: only two.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint64_t unk000[188];  // 000
    BSFixedString unk5E0;       // 5E0
    BSFixedString unk5E8;       // 5E8
};
static_assert(offsetof(FixedStrings, unk5E0) == 0x5E0, "FixedStrings::unk5E0 offset");

// What decides for an actor.
class AIProcess
{
public:
    void Function702ee0(const IdleSelectionMovementData& a_source);  // callee at 0x702ee0
};

// Works out the movement that an actor makes while he plays a row of clips, and when other movements may take over; false when the clips have no end.
inline bool GetIdleMovement(const Actor* a_actor, const BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_clips, const BSFixedString& a_filename, IdleResultMovementData& a_result)
{
    const bool valid = AnimationSystemUtils::GetAnimationEndpoint(a_actor, a_clips, a_result.Translation, a_result.Rotation, a_result.fDuration, a_result.StartVelocity, a_result.EndVelocity, a_result.StartRotSpeed, a_result.EndRotSpeed);
    a_result.DynamicAnimationFilename = a_filename;
    if (valid) {
        const float duration = a_result.fDuration;
        if (!AnimationSystemUtils::Function5481b0(a_clips, FixedStrings::GetSingleton()->unk5E0, a_result.fTweenStart)) {
            a_result.fTweenStart = 0.0f;
        }
        if (!AnimationSystemUtils::Function5481b0(a_clips, FixedStrings::GetSingleton()->unk5E8, a_result.fTweenEnd)) {
            a_result.fTweenEnd = duration - g_fTweenerAnimDurationOffset20d4740.GetFloat();
        }
        if (!(a_result.fTweenEnd > a_result.fTweenStart)) {
            a_result.fTweenStart = 0.0f;
            a_result.fTweenEnd = duration - g_fTweenerAnimDurationOffset20d4740.GetFloat();
        }
    }
    return valid;
}

// Knows the animation files that are loaded. Only named.
class AnimationFileManagerSingleton;
extern AnimationFileManagerSingleton* g_animationFileManager31e0b30;  // rva: 0x31e0b30

extern Actor* g_actor31df300;  // rva: 0x31df300

// Asks for the animation files of a name; the callback hears when they are there. What the values of a_kind stand for is not known.
void* Function7da170(const BSFixedString& a_name, Actor* a_actor, std::uint32_t a_kind, std::uint32_t a_priority, IAnimationSetCallbackFunctor& a_callback, BSSpinLock& a_lock, bool a_wait);  // callee at 0x7da170
