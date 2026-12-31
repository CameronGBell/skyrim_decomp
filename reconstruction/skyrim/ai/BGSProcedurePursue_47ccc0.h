// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the merged handle, reference and procedure units of the project; CrashLogger PDB names; the executable's run-time type information).
// Code origin: adapted from the Fallout 4 sibling body below and from the merged handle, reference and procedure units named below; the Skyrim layouts and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_2_f4.cpp:193 (BGSProcedurePursue::InitExecState, CC0-1.0); the existing-target guard, the target-walk loop and the state stores follow it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:61 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:173 resembles AITargetContext::AITargetContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:165 resembles BGSProcessParams::GetDataList (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSProcedurePursue::InitExecState, after the sibling source above; BGSProcessParams::GetDataList after the merged skyrim/ai/BGSProcedureFollow_46ee20.h; the handle lookup bodies, NiPointer, BSHandleRefObject and HandleEntry after the merged skyrim_shared/refs/BSPointerHandle_2676c0.h and skyrim_shared/refs/BSPointerHandleLookup.h.
// BGSProcedurePursue: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BGSProcedurePursue::InitExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedurePursueExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedurePursueExecState::target, BGSProcedurePursueExecState::targetLocation, BGSProcedurePursueExecState::location, BGSProcedurePursueExecState::fRange34, BGSProcedurePursueExecState::fRange38, BGSProcedurePursueExecState::bFlag3D, BGSProcedurePursueExecState::bFlag3E, BGSProcedurePursueExecState::bFlag3F, BGSProcedurePursueExecState::unk0C, BGSProcedurePursueExecState::unk10, BGSProcedurePursueExecState::unk28, BGSProcedurePursueExecState::unk3C, BGSProcedurePursue::unk28, BGSProcedurePursue::unk30, BGSPackageDataBool::flags, AITargetContext::rUser, AITargetContext::pQuest, BGSProcessParams::pActor, BGSProcessParams::pQuest, BGSProcessParams::pDataList, g_pursueRange34, g_pursueRange38: GUESS(low)
// BGSProcedureBase, BGSProcedureBase::Function45c070, BGSProcessContext, BGSProcessContext::SetNodeFailed, ParameterArray, ParameterArray::GetParam, IProcedure, IProcedureTreeExecState, IPackageData: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle, BGSPackageDataRef: EXE_RTTI
// HasNextTarget, NextTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AITargetContext, GetTargetHandle, IsAtTarget: GUESS(low); the names the merged skyrim/ai/IAITarget_485e60.h and skyrim/ai/BGSProcedureAcquire_45dd80.h give them
// AllocateLocation, IsRefAtLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); methods of IAIWorldLocationHandle as the merged skyrim/ai/IAITarget_485e60.h declares them
// BGSProcessParams::GetDataList, GetDataList: GUESS(low); as the merged skyrim/ai/BGSProcedureFollow_46ee20.h and skyrim/ai/BGSProcedureBase_485e60.h declare them
// BSPointerHandle, NiPointer, BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as the merged skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/refs/BSPointerHandle_2676c0.h declare them
// HandleEntry, HandleEntry::flags, HandleEntry::ptr, HandleEntry::kAgeMask, HandleEntry::kInUseBit, HandleEntry::IsCurrent, g_handleTable: STANDIN GUESS(low); the handle table entry as the merged skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/refs/BSPointerHandle_2676c0.h declare them
// HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer, RefrManager17ebe0, ObjectRefHandle, BSPointerHandleSmartPointer, BSPointerHandleSmartPointer::BSPointerHandleSmartPointer, BSPointerHandleSmartPointer::~BSPointerHandleSmartPointer, ObjectRefSmartPointer: GUESS(low); the names the merged skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/refs/BSPointerHandleSmartPointer.h and skyrim_shared/actors/Actor_6a1170.h give them
// TESForm, TESObjectREFR, Actor, a_index, a_value, targContext, htarget, sptarget, target, location, targetLocation, value: GUESS(low); partial views of the game's reference and actor layouts and our own names
// BGSPackageDataBool::GetValue, GetBoolParam: GUESS(low); where the sibling spells them differently
// g_handleTable: the table the inlined handle lookup walks, as skyrim_shared/refs/BSPointerHandleLookup.h declares it
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Reference-counted base of handles.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Atomic increment: the count is shared across threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // Atomic decrement: the count is shared across threads.
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

struct HandleEntry
{
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1u << 26;

    bool IsCurrent(std::uint32_t a_age) const { return (flags & kInUseBit) != 0 && (flags & kAgeMask) == a_age; }

    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");
extern HandleEntry g_handleTable[];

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

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            T* const old = ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: its own body at 0x17ebe0; the initial lookup calls it out of line
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        const std::uint32_t handle = a_handle.handle;
        if (handle != 0) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & HandleEntry::kAgeMask;
            const HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if (!entry.IsCurrent(age) || (static_cast<std::uint32_t>(a_out->refCount) >> 11) != index) {
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        const std::uint32_t handle = a_handle.handle;
        if (handle != 0) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & HandleEntry::kAgeMask;
            const HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if (!entry.IsCurrent(age) || (static_cast<std::uint32_t>(a_out->refCount) >> 11) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    using value_type = typename Manager::value_type;

    explicit BSPointerHandleSmartPointer(BSPointerHandle<value_type>& a_handle) { Manager::GetSmartPointer(a_handle, *this); }
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<value_type>& a_handle) { Manager::GetSmartPointer(a_handle, *this); }

    using NiPointer<value_type>::operator=;
};

class BGSPackageDataList;
class BGSVisitProceduresInitActorLocation;
class IAIWorldLocation;
class TESQuest;
struct AIWorldLocationContext;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor : public TESObjectREFR
{
};

// Whom a target is looked for, and for which quest.
class AITargetContext
{
public:
    AITargetContext(TESObjectREFR& a_user, const TESQuest* a_quest) : rUser(a_user), pQuest(a_quest) {}

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                        // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const = 0;  // 01
    virtual void Slot02();                                                                    // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext& a_context, TESObjectREFR* a_ref) const = 0;  // 03
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// A datum of a package that names a target. It may name several, one after the other.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetTargetHandle(const AITargetContext& a_context) const = 0;  // 04
    virtual void            Slot05();                                                   // 05
    virtual void            Slot06();                                                   // 06
    virtual bool            IsAtTarget(const AITargetContext& a_context, TESObjectREFR* a_ref) const = 0;  // 07
    virtual bool            HasNextTarget() const = 0;                                   // 08
    virtual void            NextTarget() const = 0;                                      // 09
};
static_assert(sizeof(IAITarget) == 0x10, "IAITarget size");

// The target datum that a package hands to a procedure.
class BGSPackageDataRef : public IAITarget
{
public:
    ObjectRefHandle GetTargetHandle(const AITargetContext& a_context) const override;
    void            Slot05() override;
    void            Slot06() override;
    bool            IsAtTarget(const AITargetContext& a_context, TESObjectREFR* a_ref) const override;
    bool            HasNextTarget() const override;
    void            NextTarget() const override;
};

// A yes or no value of a package.
class BGSPackageDataBool : public IPackageData
{
public:
    bool GetValue() const { return ((flags >> 1) & 1) != 0; }

    std::uint8_t flags;  // 08
};
static_assert(offsetof(BGSPackageDataBool, flags) == 0x08, "BGSPackageDataBool::flags offset");

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// What a running pursue procedure remembers between runs.
class BGSProcedurePursueExecState : public IProcedureTreeExecState
{
public:
    ObjectRefHandle   target;          // 08
    std::uint32_t     unk0C;           // 0C
    std::uint8_t      unk10[8];        // 10
    IAIWorldLocation* targetLocation;  // 18
    IAIWorldLocation* location;        // 20
    std::uint8_t      unk28[0x0C];     // 28
    float             fRange34;        // 34
    float             fRange38;        // 38
    std::uint8_t      unk3C;           // 3C
    bool              bFlag3D;         // 3D
    bool              bFlag3E;         // 3E
    bool              bFlag3F;         // 3F
};
static_assert(offsetof(BGSProcedurePursueExecState, target) == 0x08, "BGSProcedurePursueExecState::target offset");
static_assert(offsetof(BGSProcedurePursueExecState, targetLocation) == 0x18, "BGSProcedurePursueExecState::targetLocation offset");
static_assert(offsetof(BGSProcedurePursueExecState, location) == 0x20, "BGSProcedurePursueExecState::location offset");
static_assert(offsetof(BGSProcedurePursueExecState, fRange34) == 0x34, "BGSProcedurePursueExecState::fRange34 offset");
static_assert(offsetof(BGSProcedurePursueExecState, bFlag3D) == 0x3D, "BGSProcedurePursueExecState::bFlag3D offset");
static_assert(offsetof(BGSProcedurePursueExecState, bFlag3F) == 0x3F, "BGSProcedurePursueExecState::bFlag3F offset");

// Who runs a procedure, and with what data.
class BGSProcessParams
{
public:
    BGSPackageDataList* GetDataList() const { return pDataList; }

    Actor*              pActor;     // 00
    TESQuest*           pQuest;     // 08
    BGSPackageDataList* pDataList;  // 10
};
static_assert(offsetof(BGSProcessParams, pDataList) == 0x10, "BGSProcessParams::pDataList offset");

class BGSProcessContext
{
public:
    void SetNodeFailed();  // callee at 0x496600

    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    void* GetParam(std::uint32_t a_index, BGSPackageDataList* a_list) const;  // callee at 0x45c380

    void*         parameters;  // 00
    std::uint64_t unk08[2];    // 08
    bool          resolved;    // 18
};
static_assert(sizeof(ParameterArray) == 0x20, "ParameterArray size");

// Partial view of the procedure interface: the slots this unit reads and overrides.
class IProcedure
{
public:
    virtual ~IProcedure();                                                                         // 00
    virtual void Slot01();                                                                         // 01
    virtual void Slot02();                                                                         // 02
    virtual void Slot03();                                                                         // 03
    virtual void Slot04();                                                                         // 04
    virtual void Slot05();                                                                         // 05
    virtual void Slot06();                                                                         // 06
    virtual void Slot07();                                                                         // 07
    virtual void Slot08();                                                                         // 08
    virtual void InitExecState(BGSProcessContext& a_context) const = 0;                            // 09
    virtual void InitActorLocation(BGSProcessContext& a_context, BGSVisitProceduresInitActorLocation& a_visitor) const = 0;  // 0A
};

class BGSProcedureBase : public IProcedure
{
public:
    // Gives back the location in a_location and puts there the one the parameter in a_slot names.
    IAIWorldLocationHandle* Function45c070(BGSProcessContext* a_context, std::uint32_t a_slot, IAIWorldLocation** a_location) const;  // callee at 0x45c070

    ParameterArray Parameters;  // 08
    std::uint32_t  unk28;       // 28
    void*          unk30;       // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");

// The package procedure by which an actor pursues a target.
class BGSProcedurePursue : public BGSProcedureBase
{
public:
    virtual void InitExecState(BGSProcessContext& a_context) const override;

private:
    bool GetBoolParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataBool* const value = static_cast<const BGSPackageDataBool*>(
            Parameters.GetParam(a_index, a_context.rParams.GetDataList()));
        return value ? value->GetValue() : false;
    }
};
static_assert(sizeof(BGSProcedurePursue) == 0x38, "BGSProcedurePursue size");

using RefrManager17ebe0 = HandleManager17ebe0<TESObjectREFR>;
using ObjectRefSmartPointer = BSPointerHandleSmartPointer<RefrManager17ebe0>;

extern const float g_pursueRange34;
extern const float g_pursueRange38;
