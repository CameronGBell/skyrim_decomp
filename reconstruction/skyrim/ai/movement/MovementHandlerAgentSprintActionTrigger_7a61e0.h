// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; the merged skyrim/ai/movement/MovementHandlerAgentSprintActionTrigger_7a58f0.h for the field layout; the merged bsscript/Actor_6b6cb0.h for the action classes; the merged skyrim_shared/refs/BSPointerHandleLookup.h for the lookup steps; the FNV, Fallout 3 and public Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the field layout follows the merged skyrim/ai/movement/MovementHandlerAgentSprintActionTrigger_7a58f0.h and the action classes the merged bsscript/Actor_6b6cb0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports BGSDefaultObjectManager::GetObject as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT), BSHandleRefObject::IncRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 (CC0-1.0), BSHandleRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 (CC0-1.0), NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0), NiPointer::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 (CC0-1.0), and NiPointer::reset as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// MovementAgent, IMovementHandlerAgent, MovementHandlerAgent, IMovementSetSprinting, MovementHandlerAgentSprintActionTrigger, TESForm, BGSAction, BGSDefaultObjectManager, TESObjectREFR, Actor, ActionInput, BGSActionData, TESActionData: EXE_RTTI; partial views
// ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData::flags, BGSActionData::Clone, BGSActionData::Process, TESActionData::Process, DEFAULT_OBJECT, kActionSprintStart, kActionSprintStop, BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::GetObject, BGSDefaultObjectManager::IsObjectInitialized, BGSDefaultObjectManager::objects, BGSDefaultObjectManager::objectInit, BSFixedString, NiPointer, NiPointer::reset, BSPointerHandle, BSHandleRefObject, BSHandleRefObject::DecRefCount, BSHandleRefObject::IncRefCount, BSHandleRefObject::kRefCountMask, NiRefObject::DeleteThis, a_idx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementHandlerAgentSprintActionTrigger::formId28, MovementHandlerAgentSprintActionTrigger::referenceHandle2C, MovementHandlerAgentSprintActionTrigger::unk30, MovementHandlerAgentSprintActionTrigger::unk38, MovementHandlerAgentSprintActionTrigger::unk3C, MovementHandlerAgentSprintActionTrigger::unk3D: GUESS(low); the names of the merged skyrim/ai/movement/MovementHandlerAgentSprintActionTrigger_7a58f0.h
// MovementHandlerAgentSprintActionTrigger::TriggerSprintAction7a61e0, kDefaultObjectCount, ActionEventName, LookedUpActor7a61e0, LookupActor18ff80, LookupHandle7a61e0, HandleEntry7a61e0, HandleEntry7a61e0::flags, HandleEntry7a61e0::object, g_referenceHandles7a61e0, kIndexMask, kAgeMask, kInUseBit, kIndexShift, NiPointer::ptr, old, native, index, entry, actionIndex, actionData, a_handle, a_out, a_object, kSprintActionKind, a_start, a_unk20, a_source, a_action, a_receiver, remaining, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A pooled string. Partial view: the members other than the destructor are left out.
class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* value;  // 00
};

// The name of an event that an action plays, as in the merged skyrim/ai/RefrInteraction_78ca60.h. Its destructor
// (0x1c69f0) only runs the one of the text.
class ActionEventName : public BSFixedString
{
public:
    ActionEventName();  // callee at 0x1f3330
};

// The places of the default objects that are used here.
enum DEFAULT_OBJECT : std::uint32_t
{
    kActionSprintStart = 65,
    kActionSprintStop = 66
};

// The number of default objects in this build.
constexpr std::uint32_t kDefaultObjectCount = 372;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSAction : public TESForm
{
};

// The forms the game's code asks for by number.
class BGSDefaultObjectManager : public TESForm
{
public:
    BGSDefaultObjectManager();            // callee at 0x31b830
    ~BGSDefaultObjectManager() override;  // 00

    // The one manager, made on first use.
    static BGSDefaultObjectManager* GetSingleton()
    {
        static BGSDefaultObjectManager singleton;
        return &singleton;
    }

    // Whether a default object is set.
    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }
    // The default object at an index, or nothing when it is not set.
    TESForm* GetObject(std::size_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }

    TESForm*      objects[kDefaultObjectCount];     // 020
    bool          objectInit[kDefaultObjectCount];  // BC0
    std::uint32_t unkD34;                           // D34
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

// The count-and-delete base of a reference, seen through its handle part.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// A reference count whose low bits count references.
class BSHandleRefObject : public NiRefObject
{
public:
    // The bits of the count that hold references.
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // Takes one reference.
    void IncRefCount()
    {
        // the count word is shared between threads
        _InterlockedIncrement(&refCount);
    }

    // Drops one reference and deletes the object with the last one.
    void DecRefCount()
    {
        // the count word is shared between threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};

// A placed reference. Partial view: the form part is modelled by the bytes it takes.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

// A counted pointer to a reference.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Takes the new object's reference before it drops the old one.
    NiPointer& operator=(T* a_object)
    {
        T* const old = ptr;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Drops the reference, if any.
    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

protected:
    T* ptr;  // 00
};

// A handle to a reference of one type.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t native;  // 00
};

// One slot of the handle table: the in-use and age bits, and the object.
struct HandleEntry7a61e0
{
    std::uint32_t  flags;   // 00
    std::uint32_t  unk04;   // 04
    TESObjectREFR* object;  // 08
};
static_assert(0x10 == sizeof(HandleEntry7a61e0), "a handle table slot is sixteen bytes");

extern HandleEntry7a61e0 g_referenceHandles7a61e0[];

// Points the output at the actor the handle names, or at nothing for an empty or stale handle. The steps follow the
// merged skyrim_shared/refs/BSPointerHandleLookup.h; the body is not compared here. It stays visible, so the
// compiler sees that the output's address is not kept.
inline bool LookupHandle7a61e0(const BSPointerHandle<Actor>& a_handle, NiPointer<Actor>& a_out)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t native = a_handle.native;
    if (native) {
        const std::uint32_t index = native & kIndexMask;
        const HandleEntry7a61e0& entry = g_referenceHandles7a61e0[index];
        a_out = static_cast<Actor*>(entry.object);
        if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != (native & kAgeMask) ||
            (static_cast<std::uint32_t>(a_out.get()->refCount) >> kIndexShift) != index) {
            a_out.reset();
        }
    } else {
        a_out.reset();
    }
    return static_cast<bool>(a_out);
}

// noinline: the actor lookup has its own body at 0x18ff80, which the image calls out of line.
__declspec(noinline) inline bool LookupActor18ff80(const BSPointerHandle<Actor>& a_handle, NiPointer<Actor>& a_out)
{
    return LookupHandle7a61e0(a_handle, a_out);
}

// A counted pointer to the actor a handle names, looked up when it is made.
class LookedUpActor7a61e0 : public NiPointer<Actor>
{
public:
    explicit LookedUpActor7a61e0(const BSPointerHandle<Actor>& a_handle) { LookupActor18ff80(a_handle, *this); }
};

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver);  // callee at 0x1f3a20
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

class TESIdleForm;

struct ActionOutput
{
    // Starts with empty event names and no result.
    ActionOutput() : result(0), sequence(nullptr), animObjIdle(nullptr), sequenceIndex(0) {}

    ActionEventName    animEvent;        // 00
    ActionEventName    targetAnimEvent;  // 08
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
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver) :
        ActionInput(a_unk20, a_source, a_action, a_receiver),
        flags(0)
    {}
    // Releases the two event names and the input part.
    ~BGSActionData() override {}           // 00
    virtual BGSActionData* Clone() const;  // 04
    virtual bool Process();                // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Passes everything on to the base.
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver) :
        BGSActionData(a_unk20, a_source, a_action, a_receiver)
    {}

    bool Process() override;  // 05
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint8_t unk08[0x10];  // 08, the reference count and the movement state
};

class IMovementHandlerAgent
{
public:
    virtual ~IMovementHandlerAgent();  // 00
};

class MovementHandlerAgent : public MovementAgent, public IMovementHandlerAgent
{
};
static_assert(sizeof(MovementHandlerAgent) == 0x20, "MovementHandlerAgent size");

class IMovementSetSprinting
{
public:
    virtual ~IMovementSetSprinting();  // 00
};

class MovementHandlerAgentSprintActionTrigger : public MovementHandlerAgent, public IMovementSetSprinting
{
public:
    // Runs the sprint start or stop action on the moving actor and remembers which one it ran.
    void TriggerSprintAction7a61e0(bool a_start);  // compared: 0x7a61e0

    std::uint32_t          formId28;           // 28
    BSPointerHandle<Actor> referenceHandle2C;  // 2C
    void*                  unk30;              // 30
    std::uint32_t          unk38;              // 38
    bool                   unk3C;              // 3C
    bool                   unk3D;              // 3D
};
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, referenceHandle2C) == 0x2C, "MovementHandlerAgentSprintActionTrigger::referenceHandle2C offset");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, unk3D) == 0x3D, "MovementHandlerAgentSprintActionTrigger::unk3D offset");
static_assert(sizeof(MovementHandlerAgentSprintActionTrigger) == 0x40, "MovementHandlerAgentSprintActionTrigger size");
