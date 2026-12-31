// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling names; names from a Fallout 4 symbol file through merged units; merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members this function uses are named, slots nothing uses are named by number.
// Adapted bodies: the array types follow the merged skyrim_shared/refs/TESObjectREFR_3b94e0.h, the action data types the merged bsscript/ConsoleFunctions_376450.h, GetLeavingState the merged skyrim/ai/RefrInteraction_78cce0.cpp, BSReadLockGuard and ExtraDataList::HasType the merged skyrim/ai/Actor.h. The origin check reports NiPoint3::operator+= (src/RE/N/NiPoint3.cpp:58), NiPoint3::operator*= (src/RE/N/NiPoint3.cpp:90) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:435 resembles BSReadLockGuard::~BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_5_f2.cpp:44 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_8_f4.cpp:167 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1d8a0.cpp:54 resembles ExtraDataList::HasType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::StopInteractingQuick: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::x, y, z, NiMatrix3, NiMatrix3::entry, OBJ_REFR, objectReference, angle, location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator+=, NiPoint3::operator*=, NiMatrix3::operator*, a_x, a_y, a_z, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bodies are written from the pinned image listing
// TESObjectREFR, TESObjectREFR::data, extraList, GetScale, Actor, Actor::SetPosition, a_pos, a_updateCharController, currentProcess, boolFlags, ExtraDataList, HasType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetRotationMatrix, Actor::GetMountInteraction, ExtraDataList::HasExtraData_Unsafe, AIProcess::ClearFurniture, ControlMap::LoadStoredControls: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess, PlayerCamera, ControlMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::Function7246a0, Function725300, Function725b00, Function725b40, Function6ff400, Actor::Function68f290, PlayerCamera::Function8f9710, Function7d9cd0, Function5485a0: GUESS(low); named after their addresses, as in the merged units that call or hold them
// GetLeavingState, GetDefaultObjectManager, GetDefaultAction, pointX, pointY, pointZ, lock, item, count, value, unkNN, SlotNN, a_state, a_furniture, a_arg4, a_value, a_flag, a_matrix, a_interaction, a_index, a_clips, a_translation, a_action: GUESS(low)
// SIT_SLEEP_STATE, kNormal, kWantToSit, kWaitingForSitAnim, kIsSitting, kWantToStand, kWantToSleep, kWaitingForSleepAnim, kIsSleeping, kWantToWake, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/Actor.h
// DEFAULT_OBJECT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kActionInteractionExitQuick: GUESS(low); index 55 is the one the function runs, its name is inferred from what the function does
// kActionKind: GUESS(low); as in the merged skyrim/ai/RefrInteraction_78ca60.h
// kUnk8: GUESS(low); bit 8 of the flags, its meaning is unverified
// AnimationSystemUtils, UtilsClipData, UtilsClipData::~UtilsClipData: CRASHLOGGER_PDB(59818@2026.10.24)
// pClipData, pAnimData, fPlaybackSpeed, fMotionWeight, fCurrentTime: SYMBOLS(fo4-pdb); as in the merged skyrim_shared/refs/TESObjectREFR_3b94e0.h
// BSTArrayBase, BSScrapArrayAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member names as in the merged bssystem/QueuedPromoteQuestTask_3e0a50.h
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, RefrInteraction, SyncQueueObj: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefrInteraction::EndInteraction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/refs/RefrInteraction_73cb60.h
// INTERACTION_EXIT::kQuick, INTERACTION_EXIT::kInstant: GUESS(low)
// PooledText, ActionName, ActionName::text: STANDIN GUESS(low); a pooled string and the name built on it, split as in the merged skyrim/ai/RefrInteraction_78ca60.h
// BGSAction, ActionInput, ActionOutput, BGSActionData, TESActionData, Process, source, target, action, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/ConsoleFunctions_376450.h
// a_unk20, a_source, a_target: GUESS(low)
// g_player31df300, g_controlMap31a5690, g_playerCamera31a5478, g_invalidHandle219e55c: GUESS(low); as the merged units name them
// BGSDefaultObjectManager, objects, objectInit, BSReadWriteLock, BSReadWriteLock::LockForRead, UnlockForRead, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/world/BGSDefaultObjectManager.h and skyrim/ai/Actor.h
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSTSmartPointer: from bscore/BSTSmartPointer_194880.h, labelled there
// a_unk02, GetSitSleepState, a_actor, a_set, a_type, a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_other, a_scale, kInteraction, BSScrapArray, BSScrapArrayAllocator::Deallocate, iAllocSize, iSize, pBuffer, pHeap, INTERACTION_EXIT, aeExit, aspInteraction, kTotal, lockCount, writerThread: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_194880.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

class Actor;
class RefrInteraction;
class TESIdleForm;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The forms the game itself needs, by number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kTotal = 0x174;

    BGSDefaultObjectManager();            // callee at 0x31b830
    ~BGSDefaultObjectManager() override;  // 00

    TESForm* objects[kTotal];     // 020
    bool     objectInit[kTotal];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");
static_assert(sizeof(BGSDefaultObjectManager) == 0xD38, "BGSDefaultObjectManager size");

// A lock that any number of readers or one writer may hold.
class BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

    std::uint32_t writerThread;  // 0
    std::uint32_t lockCount;     // 4
};

// Holds the lock for reading while it lives.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    BSReadWriteLock* lock;  // 0
};

struct NiPoint3
{
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator+=(const NiPoint3& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    // Turns a point.
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        const float pointX = a_point.x;
        const float pointY = a_point.y;
        const float pointZ = a_point.z;
        return NiPoint3(entry[0][0] * pointX + entry[0][1] * pointY + entry[0][2] * pointZ,
                        entry[1][0] * pointX + entry[1][1] * pointY + entry[1][2] * pointZ,
                        entry[2][0] * pointX + entry[2][1] * pointY + entry[2][2] * pointZ);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t iSize;  // 00
};

class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// A short-lived array that destroys its elements.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    BSScrapArray() {}
    ~BSScrapArray()
    {
        if (pBuffer) {
            T*                  item = static_cast<T*>(pBuffer);
            const std::uint32_t count = iSize;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Deallocate();
            iSize = 0;
        }
    }
};

namespace AnimationSystemUtils
{
    // One clip that an animation event plays.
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
}
static_assert(sizeof(BSScrapArray<AnimationSystemUtils::UtilsClipData>) == 0x20, "BSScrapArray size");

// The numbers of the default objects.
enum DEFAULT_OBJECT : std::uint32_t
{
    kActionInteractionExitQuick = 55
};

// Collects the clips that the default action of this index plays on the actor; false when there are none.
bool Function7d9cd0(Actor* a_actor, const DEFAULT_OBJECT& a_index, BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_clips);  // callee at 0x7d9cd0

// Works out how far the clips move the object in all; false when none of them does.
bool Function5485a0(const BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_clips, NiPoint3& a_translation);  // callee at 0x5485a0

// The count that shared objects carry.
class BSIntrusiveRefCounted
{
public:
    std::uint32_t _refCount;  // 00
};

// Something that waits in the queue of synchronised actions.
class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    virtual ~SyncQueueObj();  // 00

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(SyncQueueObj) == 0x10, "SyncQueueObj size");

// How an interaction is left.
enum class INTERACTION_EXIT : std::uint32_t
{
    kQuick = 1,
    kInstant = 2
};

// What two references do together.
class RefrInteraction : public SyncQueueObj
{
public:
    static bool EndInteraction(const BSTSmartPointer<RefrInteraction>& aspInteraction, INTERACTION_EXIT aeExit);  // callee at 0x78cce0
};

// The pieces of extra data of a placed object.
class ExtraDataList
{
public:
    static constexpr std::uint32_t kInteraction = 0xA9;

    bool HasExtraData_Unsafe(std::uint32_t a_type) const;  // callee at 0x1573e0

    // Whether there is data of the kind.
    bool HasType(std::uint32_t a_type) const
    {
        BSReadLockGuard guard(lock);
        return HasExtraData_Unsafe(a_type);
    }

    void*                   unk00[3];  // 00
    mutable BSReadWriteLock lock;      // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object.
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
    virtual void Slot6F();  // 6F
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
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    float GetScale() const;                                // callee at 0x2e6f30
    NiMatrix3* GetRotationMatrix(NiMatrix3& a_matrix) const;  // callee at 0x2eedd0

    void*         unk30[2];   // 30
    OBJ_REFR      data;       // 40
    void*         unk60[2];   // 60
    ExtraDataList extraList;  // 70
    void*         unk90[2];   // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// How an actor sits or lies.
enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kWantToSit = 1,
    kWaitingForSitAnim = 2,
    kIsSitting = 3,
    kWantToStand = 4,
    kWantToSleep = 5,
    kWaitingForSleepAnim = 6,
    kIsSleeping = 7,
    kWantToWake = 8
};

// What an actor does while the game runs it.
class AIProcess
{
public:
    void Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, const ObjectRefHandle& a_furniture, std::uint32_t a_arg4);  // callee at 0x7246a0
    ObjectRefHandle Function725300() const;  // callee at 0x725300, the furniture in use
    void Function725b00(bool a_value);       // callee at 0x725b00
    void Function725b40(bool a_value);       // callee at 0x725b40
    void Function6ff400(std::uint64_t a_value);  // callee at 0x6ff400
    void ClearFurniture(Actor* a_actor);     // callee at 0x71fec0
};

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9

    void StopInteractingQuick(bool a_unk02);  // compared: 0x6d2a40

    bool GetMountInteraction(BSTSmartPointer<RefrInteraction>& a_interaction);  // callee at 0x2e6710
    void Function68f290(bool a_set);                                            // callee at 0x68f290

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>((actorState1 >> 14) & 0xF); }

    static constexpr std::uint32_t kUnk8 = 1 << 8;

    void*         unkA0[5];        // 0A0
    std::uint32_t actorState1;     // 0C8
    std::uint32_t actorState2;     // 0CC
    void*         unkD0[5];        // 0D0
    AIProcess*    currentProcess;  // 0F8
    void*         unk100[32];      // 100
    std::uint32_t unk200;          // 200
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

// The buttons and keys of the player.
class ControlMap
{
public:
    void LoadStoredControls();  // callee at 0xcefb50
};

// The camera that follows the player.
class PlayerCamera
{
public:
    void Function8f9710(bool a_flag);  // callee at 0x8f9710
};

extern Actor*                g_player31df300;         // data at 0x31df300
extern ControlMap*           g_controlMap31a5690;     // data at 0x31a5690
extern PlayerCamera*         g_playerCamera31a5478;   // data at 0x31a5478
extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c, the handle of no reference

class BGSAction : public TESForm
{
};

// A text in the shared pool.
class PooledText
{
public:
    ~PooledText();  // callee at 0xeb1100

    const char* value;  // 00
};

// The name of an animation event. Its destructor (0x1c69f0) only runs the one of the text.
class ActionName
{
public:
    ActionName();  // callee at 0x1f3330

    PooledText text;  // 00
};
static_assert(sizeof(ActionName) == 0x8, "ActionName size");

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput() : result(0), sequence(nullptr), animObjIdle(nullptr), sequenceIndex(0) {}

    ActionName         animEvent;        // 00
    ActionName         targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Fills in the input part and starts without flags.
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {}
    // Has nothing of its own to release.
    ~BGSActionData() override {}  // 00
    virtual void Slot04();        // 04
    virtual bool Process();       // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Passes everything on to the base.
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");
