// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::AddDependentAnimatedObjectReference, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// IVirtualMachine, IVirtualMachine::TraceStack, Severity, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TraceStack is slot 02
// TESForm, TESForm::AddChange, TESObjectREFR, TESObjectREFR::extraList, ExtraDataList, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, BSAnimationGraphManager, BSTSmartPointer, a_changeFlags, a_out: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; the reference's bases sit at 0x20, 0x30 and 0x38 there; AddChange is slot 0A
// TESObjectREFR::ChangeFlags::kGameOnlyExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphManager::Functionbc0e60: GUESS(low); the name the merged unit gamebryo/nianimation/BSAnimationGraphManager.h gives the call
// ExtraDataList::Function15f490: GUESS(low); the name the merged unit skyrim_shared/extradata/ExtraDataList_15f490.h gives the call
// VM::Slot01, TESForm::Slot01 to TESForm::Slot09, IAnimationGraphManagerHolder::Slot01, TESForm::unk08, BSHandleRefObject::unk08, TESObjectREFR::unk40, ExtraDataList::unk00, BSAnimationGraphManager::refCount, BSTSmartPointer::ptr, kText19ab030, kText19aafd8, kText19ab008, a_str, a_stackID, a_severity, a_form, a_message, a_vm, a_stackId, a_self, a_dependent, a_flag, result, selfManager, dependentManager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

enum class Severity : std::uint32_t
{
    kError = 2
};

class VM
{
public:
    virtual ~VM();                                                                          // 00
    virtual void Slot01();                                                                  // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

// An intrusive reference-counting pointer that starts empty and deletes the object when it drops the last reference.
template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() : ptr(nullptr) {}

    // Drops the reference and deletes the object when it was the last one.
    ~BSTSmartPointer()
    {
        T* const old = ptr;
        if (old) {
            // the count is shared across threads
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    T* ptr;  // 00
};

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    bool Functionbc0e60(const BSTSmartPointer<BSAnimationGraphManager>& a_dependent, bool a_flag);  // compared callee: 0xbc0e60

    long refCount;  // 08
};
static_assert(offsetof(BSAnimationGraphManager, refCount) == 0x08, "BSAnimationGraphManager::refCount offset");

class TESObjectREFR;

class ExtraDataList
{
public:
    void Function15f490(TESObjectREFR* a_dependent);  // compared callee: 0x15f490

    std::uint8_t unk00[0x20];  // 00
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
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint8_t unk08[0x08];  // 08
};

class BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Slot01();  // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;  // 02
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    struct ChangeFlags
    {
        static constexpr std::uint32_t kGameOnlyExtra = static_cast<std::uint32_t>(1) << 31;
    };

    std::uint8_t  unk40[0x30];  // 40
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

extern const char kText19ab030[];
extern const char kText19aafd8[];
extern const char kText19ab008[];

void WritePapyrusLog(TESForm* a_form, const char* a_message, VM* a_vm, std::uint32_t a_stackId, Severity a_severity);  // compared callee: 0x9cf6e0

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool AddDependentAnimatedObjectReference(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_dependent);
    };
}
