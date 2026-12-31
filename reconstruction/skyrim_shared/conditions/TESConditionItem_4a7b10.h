// Source exposure: mixed (the pinned image listing; the sibling decompilation momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the sources of the included bscore/BSFixedString.h, unmapped/support/FreeFunction_4a6eb0.h, skyrim_shared/forms/TESForm.h, skyrim_shared/forms/TESParameters_4a8dc0.h and skyrim_shared/refs/BSHandleRefObject.h).
// Code origin: adapted from the cited sibling body, with the cases and the call that this game has, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_c_f4.cpp:11
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_6_f4.cpp:43 resembles NiPointer::NiPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040e690.cpp:136 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_f4.cpp:520 resembles AsActor (named by the origin check; the body here is the one of the unit cited first; CC0-1.0)
// TESConditionItem: CRASHLOGGER_PDB(59818@2026.10.24)
// TESConditionItem::IsTrue: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name from the first, the body from the second
// CONDITIONITEMOBJECT, kSelf, kTarget, kRef, kCombatTarget, kLinkedRef, kQuestAlias, kPackData, kEventData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESConditionItem::next, TESConditionItem::data, CONDITION_ITEM_DATA, GlobalOrFloat, GlobalOrFloat::g, GlobalOrFloat::f, comparisonValue, runOnRef, dataID, functionData, flags, object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FUNCTION_DATA, FUNCTION_DATA::function, FUNCTION_DATA::params, TESGlobal, TESGlobal::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConditionCheckParams, actionRef, targetRef, quest, questStartEvent, unk28, packageDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConditionCheckParams::scopeActor, IAITarget, IAITarget::GetRef, AITargetContext, BGSPackageDataList::GetByUID, BGSPackageDataInt, BGSPackageDataFloat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the names with a prefix for the type
// TESObjectREFR, TESObjectREFR::GetLinkedRef, Actor, Actor::currentCombatTarget, BGSKeyword, TESQuest, TESQuest::CreateRefHandleByAliasID, BGSStoryEvent, BGSStoryEvent::index, BGSStoryEventManager, registeredEventIDs, events, eventArrayLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSingleton, registeredEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the object is local to GetSingleton, as in the merged bsmain/Main_65b1f0.h
// StoryEventArray, StoryEventIdTable, StoryEventLock, values, capacity, unk0C, size, unk14, freeCount, freeIndex, sentinel, unk20, entries, owningThread, lockCount: GUESS(low); the layout is the one of the merged header skyrim_shared/quest/BGSStoryEventManager_36dc90.h
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, BGSPackageDataList, BGSPackageDataBool, IPackageData, InitPackage, LoadPackage, Assign, IsNotEqual, LoadBuffer, GetDataAsString, GetTypeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_05, Unk_06, Unk_07, Unk_09: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer, BSPointerHandleSmartPointer::BSPointerHandleSmartPointer: STANDIN GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// FindMember_533280: GUESS(low) STANDIN; the name that bsscript/StoryEventArguments.h gives to the same function
// AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPointer::NiPointer, NiPointer::~NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// GetRef_5329f0, BGSPackageDataRef, Unk_00, Unk_01, Unk_02, Unk_03, ConditionFlag, kUsesAliases, kGlobal, kUsePackData, kSwapTarget, GetFlag, GetOperation, bits, ParameterToNumber, NumberToParameter, a_parameter, a_number, kNoMember: GUESS(low)
// a_params, instance, answer, ptr, handle, ref, id, unused, number, flag, unk00, unk08, unk30, a_rhs, a_handle, a_out, a_ref, a_flag, a_keyword, a_aliasID, a_index, a_event, a_member, a_uid, a_context, a_quest: GUESS(low)
// result, subject, target, reference, isTrue, actor, packageRef, packageData, packageTarget, contextRef, context, eventIndex, member, oldSubject, param0, param1, uid0, uid1, list, typeName, aliasRef, condition, global, comparison: GUESS(low)
// g_typeNameInt31e91a8, g_typeNameFloat31e9198, g_typeNameBool31e91a0: GUESS(low); the type names of package data, with their addresses
// Adapted bodies: TESConditionItem::IsTrue and AsActor, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_c_f4.cpp:11 (CC0-1.0); the first two constructors and the destructor of NiPointer and the constructor of BSPointerHandleSmartPointer, from the merged skyrim_shared/refs/BSPointerHandleLookup.h; the copy constructor of NiPointer is written here.
#pragma once

// BSFixedString: from bscore/BSFixedString.h, labelled there
// CompareOperation4a6eb0, CompareValues4a6eb0: from unmapped/support/FreeFunction_4a6eb0.h, labelled there
// FormType::ActorCharacter, TESForm, formType: from skyrim_shared/forms/TESForm.h, labelled there
// ConditionFunction, GetParamIsReference, GetParamIsTESForm, TESParameters, functionIndex, g_scriptFunctions, needsReference: from skyrim_shared/forms/TESParameters_4a8dc0.h, labelled there
// BSHandleRefObject, DecRefCount, IncRefCount: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
#include "../../bscore/BSFixedString.h"
#include "../../unmapped/support/FreeFunction_4a6eb0.h"
#include "../forms/TESForm.h"
#include "../forms/TESParameters_4a8dc0.h"
#include "../refs/BSHandleRefObject.h"

#include <cstddef>
#include <cstdint>

class BGSKeyword;

// Holds a reference to a counted object.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    // Takes a reference of the object.
    NiPointer(T* a_rhs) : ptr(a_rhs)
    {
        if (a_rhs) {
            a_rhs->IncRefCount();
        }
    }

    // Takes a reference of its own before it takes the pointer.
    NiPointer(const NiPointer& a_rhs)
    {
        if (a_rhs) {
            a_rhs->IncRefCount();
        }
        ptr = a_rhs;
    }

    // Gives the reference back.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // The plain pointer, for a callee that takes one.
    operator T*() const { return ptr; }
    // The members of the object.
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// Names an object without holding it.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    // A handle of a derived class names the same object.
    template <class U>
    BSPointerHandle(const BSPointerHandle<U>& a_rhs) : handle(a_rhs.handle)
    {}

    std::uint32_t handle;  // 00
};

// Finds the object that a handle names; a_out is empty when there is none. guess: the second form empties such a handle as well.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);  // callee at 0x17ed00, for TESObjectREFR
    static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);        // callee at 0x17ebe0, for TESObjectREFR
};

// Holds the object that a handle names.
template <class T>
class BSPointerHandleSmartPointer : public NiPointer<T>
{
public:
    explicit BSPointerHandleSmartPointer(BSPointerHandle<T>& a_handle) { BSPointerHandleManagerInterface<T>::GetSmartPointer(a_handle, *this); }
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050
};
static_assert(sizeof(TESObjectREFR) == 0x30, "the two bases");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t           unk30[0xD4];          // 30
    BSPointerHandle<Actor> currentCombatTarget;  // 104
};
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor::currentCombatTarget offset");

// The reference as an actor, or null when it is none.
inline Actor* AsActor(TESObjectREFR* a_ref)
{
    return a_ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_ref) : nullptr;
}

// A quest; of its functions only the one that a condition calls is declared.
class TESQuest
{
public:
    BSPointerHandle<TESObjectREFR> CreateRefHandleByAliasID(std::uint32_t a_aliasID);  // callee at 0x3d8590
};

class BGSStoryEvent
{
public:
    BSPointerHandle<TESObjectREFR> GetRef_5329f0(std::uint32_t a_index) const;  // callee at 0x5329f0; the member at the index, read as a reference

    std::uint32_t id;     // 00
    std::uint32_t index;  // 04
};

// Knows each kind of story event and keeps the events that wait to be handled.
class BGSStoryEventManager
{
public:
    struct StoryEventArray
    {
        void*         values;    // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
        std::uint32_t unk14;     // 14
    };

    struct StoryEventIdTable
    {
        std::uint64_t unk00;      // 00
        std::uint32_t unk08;      // 08
        std::uint32_t capacity;   // 0C
        std::uint32_t freeCount;  // 10
        std::uint32_t freeIndex;  // 14
        const void*   sentinel;   // 18
        std::uint64_t unk20;      // 20
        void*         entries;    // 28
    };

    struct StoryEventLock
    {
        std::uint32_t owningThread;  // 00
        std::uint32_t lockCount;     // 04
    };

    BGSStoryEventManager();   // callee at 0x532f90
    ~BGSStoryEventManager();  // declared only

    // The one manager, built at the first call.
    static BGSStoryEventManager* GetSingleton()
    {
        static BGSStoryEventManager instance;
        return &instance;
    }

    // The position of the member in events of the given kind, or kNoMember.
    std::uint32_t FindMember_533280(std::uint32_t a_event, std::uint32_t a_member) const;  // callee at 0x533280

    StoryEventArray   registeredEvents;    // 00
    StoryEventIdTable registeredEventIDs;  // 18
    StoryEventArray   events;              // 48
    StoryEventLock    eventArrayLock;      // 60
};
constexpr std::uint32_t kNoMember = 0xFFFFFFFF;

// For whom a target of package data is looked up.
struct AITargetContext
{
    // Names both without holding them.
    AITargetContext(TESObjectREFR* a_ref, TESQuest* a_quest) : ref(a_ref), quest(a_quest) {}

    TESObjectREFR* ref;    // 00
    TESQuest*      quest;  // 08
};

// Something that an AI package can aim at.
class IAITarget
{
public:
    virtual void                           Unk_00();                                          // 00
    virtual void                           Unk_01();                                          // 01
    virtual void                           Unk_02();                                          // 02
    virtual void                           Unk_03();                                          // 03
    virtual BSPointerHandle<TESObjectREFR> GetRef(const AITargetContext& a_context) const;  // 04
};

// One value of an AI package. Only the places of the functions count here.
class IPackageData
{
public:
    virtual ~IPackageData();                            // 00
    virtual void                 InitPackage();         // 01
    virtual void                 LoadPackage();         // 02
    virtual void                 Assign();              // 03
    virtual void                 IsNotEqual();          // 04
    virtual void                 Unk_05();              // 05
    virtual void                 Unk_06();              // 06
    virtual void                 Unk_07();              // 07
    virtual void                 LoadBuffer();          // 08
    virtual void                 Unk_09();              // 09
    virtual void                 GetDataAsString();     // 0A
    virtual const BSFixedString& GetTypeName() const;  // 0B
};

class BGSPackageDataBool : public IPackageData
{
public:
    std::uint32_t unused : 1;  // 08, bit 0
    std::uint32_t flag : 1;    // 08, bit 1; the value
};

class BGSPackageDataInt : public IPackageData
{
public:
    std::uint64_t unk08;   // 08
    std::int32_t  number;  // 10
};

class BGSPackageDataFloat : public IPackageData
{
public:
    std::uint64_t unk08;   // 08
    float         number;  // 10
};

// The value that names a reference.
class BGSPackageDataRef : public IAITarget, public IPackageData
{};

// The values of an AI package; only the look-up is declared.
class BGSPackageDataList
{
public:
    IPackageData* GetByUID(std::uint8_t a_uid) const;  // callee at 0x44bcd0
};

extern const BSFixedString g_typeNameInt31e91a8;    // data at 0x31e91a8
extern const BSFixedString g_typeNameFloat31e9198;  // data at 0x31e9198
extern const BSFixedString g_typeNameBool31e91a0;   // data at 0x31e91a0

// What a condition is asked with.
struct ConditionCheckParams
{
    TESObjectREFR*      actionRef;        // 00
    TESObjectREFR*      targetRef;        // 08
    TESQuest*           quest;            // 10
    BGSStoryEvent*      questStartEvent;  // 18
    Actor*              scopeActor;       // 20
    bool                unk28;            // 28
    BGSPackageDataList* packageDataList;  // 30
};
static_assert(sizeof(ConditionCheckParams) == 0x38, "ConditionCheckParams size");

// Of whom a condition is asked.
enum class CONDITIONITEMOBJECT : std::uint8_t
{
    kSelf = 0,
    kTarget = 1,
    kRef = 2,
    kCombatTarget = 3,
    kLinkedRef = 4,
    kQuestAlias = 5,
    kPackData = 6,
    kEventData = 7
};

// The places of the flags in CONDITION_ITEM_DATA::flags.
enum ConditionFlag : std::uint32_t
{
    kUsesAliases = 1,
    kGlobal = 2,
    kUsePackData = 3,
    kSwapTarget = 4
};

class TESGlobal
{
public:
    std::uint8_t unk00[0x34];  // 00
    float        value;        // 34
};

// A parameter is a pointer, or a number in the place of one.
inline std::uintptr_t ParameterToNumber(void* a_parameter)
{
    return reinterpret_cast<std::uintptr_t>(a_parameter);
}

// The way back.
inline void* NumberToParameter(std::uintptr_t a_number)
{
    return reinterpret_cast<void*>(a_number);
}

struct FUNCTION_DATA
{
    TESParameters function;   // 00
    void*         params[2];  // 08
};
static_assert(sizeof(FUNCTION_DATA) == 0x18, "FUNCTION_DATA size");

struct CONDITION_ITEM_DATA
{
    union GlobalOrFloat
    {
        TESGlobal* g;
        float      f;
    };

    // Whether the flag is set.
    bool GetFlag(ConditionFlag a_flag) const { return ((static_cast<std::uint32_t>(flags) >> a_flag) & 1) != 0; }

    // The comparison stands in the three bits above the flags.
    CompareOperation4a6eb0 GetOperation() const
    {
        const std::uint8_t bits = flags;
        return static_cast<CompareOperation4a6eb0>(bits >> 5);
    }

    GlobalOrFloat                  comparisonValue;  // 00
    BSPointerHandle<TESObjectREFR> runOnRef;         // 08
    std::uint32_t                  dataID;           // 0C
    FUNCTION_DATA                  functionData;     // 10
    char                           flags;            // 28
    CONDITIONITEMOBJECT            object;           // 29
};
static_assert(sizeof(CONDITION_ITEM_DATA) == 0x30, "CONDITION_ITEM_DATA size");

class TESConditionItem
{
public:
    // Whether the condition holds for what it is asked with: finds the reference that is asked and the two parameters, asks, and compares the answer.
    bool IsTrue(ConditionCheckParams& a_params) const;  // compared: 0x4a7b10

    TESConditionItem*   next;  // 00
    CONDITION_ITEM_DATA data;  // 08
};
static_assert(sizeof(TESConditionItem) == 0x38, "TESConditionItem size");
