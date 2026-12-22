// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the functor shape follows the merged bsscript/Actor_a01c20.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::TetherToHorse, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::TetherFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::stackID, BSTSmartPointer, SkyrimVM, TESObjectREFR, ObjectRefHandle, a_functor, a_out, a_ptr, a_size, a_alignment, a_alignmentRequired: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG returns the handle by value, here it fills a_out and returns it, the form the merged unit bscore/TaskQueueInterface_6694c0.h gives the call at 0x2f60c0
// IVirtualMachine, IVirtualMachine::TraceStack, Severity, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TraceStack is slot 02
// SkyrimVM::Function9dad40: GUESS(low); a queueing call next to SkyrimVM::QueuePostRenderCall
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// g_memoryManager369a810, g_memoryManagerState369ac98, GetMemoryManager, a_state: GUESS(low); the global names are the ones the merged unit bsscript/Script_3437a0.h uses
// g_skyrimVM21a36e0: GUESS(low); the name the merged units skyrim_shared/saveload/BGSSaveLoadManager_627590.h and BGSSaveLoadManager_627620.h use
// VM::Slot01, kText19aafb8, a_str, a_severity, VM::refCount, SkyrimScript::DelayFunctor::refCount, SkyrimScript::TetherFunctor::target, SkyrimScript::TetherFunctor::horse, SkyrimScript::TetherFunctor::vm, BSTSmartPointer::ptr, ObjectRefHandle::value, TESForm::unk08, a_bytes, a_stackID, a_target, a_horse, a_vm, a_stackId, a_self, handle, horseHandle, functor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);                                            // compared callee: 0xcde810
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);  // compared callee: 0xcde250
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// Returns the engine heap, initializing it on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

// An intrusive reference-counting pointer: it takes a reference on construction and deletes the object when it drops the last one.
template <class T>
class BSTSmartPointer
{
public:
    // Adopts a_ptr and takes a reference on it.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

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

    long refCount;  // 08
};
static_assert(offsetof(VM, refCount) == 0x08, "VM::refCount offset");

struct ObjectRefHandle
{
    std::uint32_t value;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // compared callee: 0x2f60c0
};

namespace SkyrimScript
{
    class DelayFunctor
    {
    public:
        // Starts with no references, for the script stack a_stackID.
        explicit DelayFunctor(std::uint32_t a_stackID) : refCount(0), stackID(a_stackID) {}
        virtual ~DelayFunctor();  // 00

        long          refCount;  // 08
        std::uint32_t stackID;   // 0C
    };
    static_assert(offsetof(DelayFunctor, refCount) == 0x08, "DelayFunctor::refCount offset");
    static_assert(offsetof(DelayFunctor, stackID) == 0x0C, "DelayFunctor::stackID offset");

    class TetherFunctor : public DelayFunctor
    {
    public:
        // Allocates the functor from the engine heap.
        static void* operator new(std::size_t a_bytes)
        {
            return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0, false);
        }

        // Records the reference, the horse to tether it to and the script machine.
        TetherFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, const ObjectRefHandle& a_horse, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target.value), horse(a_horse.value), vm(a_vm)
        {}

        std::uint32_t       target;  // 10
        std::uint32_t       horse;  // 14
        BSTSmartPointer<VM> vm;      // 18
    };
    static_assert(offsetof(TetherFunctor, target) == 0x10, "TetherFunctor::target offset");
    static_assert(offsetof(TetherFunctor, horse) == 0x14, "TetherFunctor::horse offset");
    static_assert(offsetof(TetherFunctor, vm) == 0x18, "TetherFunctor::vm offset");
    static_assert(sizeof(TetherFunctor) == 0x20, "TetherFunctor size");
}

class SkyrimVM
{
public:
    bool Function9dad40(const BSTSmartPointer<SkyrimScript::DelayFunctor>& a_functor);  // compared callee: 0x9dad40
};

extern SkyrimVM* g_skyrimVM21a36e0;
extern const char kText19aafb8[];

namespace papyrus
{
    class ObjectReference
    {
    public:
        static void TetherToHorse(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_horse);
    };
}
