// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the functor shape follows the merged bsscript/Actor_a01c20.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Faction::SendPlayerToJail, SkyrimVM::QueuePostRenderCall, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::SendPlayerToJailFunctor, SkyrimScript::SendPlayerToJailFunctor::faction, SkyrimScript::SendPlayerToJailFunctor::flags, SkyrimScript::SendPlayerToJailFunctor::vm, SkyrimScript::SendPlayerToJailFunctor::Flag, Flag::kRemoveInventory, Flag::kRealJail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the vftable the compared code stores names the class, in an anonymous namespace inside SkyrimScript; the flags are a plain byte here
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::stackID, BSTSmartPointer, SkyrimVM, TESForm, TESForm::formID, TESFaction, a_functor, a_ptr, a_size, a_alignment, a_alignmentRequired: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// g_memoryManager369a810, g_memoryManagerState369ac98, GetMemoryManager, a_state: GUESS(low); the global names are the ones the merged unit bsscript/Script_3437a0.h uses
// g_skyrimVM21a36e0: GUESS(low); the name the merged units skyrim_shared/saveload/BGSSaveLoadManager_627590.h and BGSSaveLoadManager_627620.h use
// VM::refCount, SkyrimScript::DelayFunctor::refCount, BSTSmartPointer::ptr, TESForm::unk08, TESForm::unk18, a_bytes, a_stackID, a_faction, a_vm, a_removeInventory, a_realJail, a_stackId, a_self, functor: GUESS(low)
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

class VM
{
public:
    virtual ~VM();  // 00

    long refCount;  // 08
};
static_assert(offsetof(VM, refCount) == 0x08, "VM::refCount offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x0C];  // 08
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x08];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFaction : public TESForm
{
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

    class SendPlayerToJailFunctor : public DelayFunctor
    {
    public:
        enum Flag : std::uint8_t
        {
            kRemoveInventory = 1 << 0,
            kRealJail = 1 << 1
        };

        // Allocates the functor from the engine heap.
        static void* operator new(std::size_t a_bytes)
        {
            return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0, false);
        }

        // Records the faction form ID, the script machine and the two jail options as flags.
        SendPlayerToJailFunctor(std::uint32_t a_stackID, std::uint32_t a_faction, VM* a_vm, bool a_removeInventory, bool a_realJail) :
            DelayFunctor(a_stackID), faction(a_faction), flags(0), vm(a_vm)
        {
            if (a_removeInventory) {
                flags |= kRemoveInventory;
            }
            if (a_realJail) {
                flags |= kRealJail;
            }
        }

        std::uint32_t       faction;  // 10
        std::uint8_t        flags;    // 14
        BSTSmartPointer<VM> vm;       // 18
    };
    static_assert(offsetof(SendPlayerToJailFunctor, faction) == 0x10, "SendPlayerToJailFunctor::faction offset");
    static_assert(offsetof(SendPlayerToJailFunctor, flags) == 0x14, "SendPlayerToJailFunctor::flags offset");
    static_assert(offsetof(SendPlayerToJailFunctor, vm) == 0x18, "SendPlayerToJailFunctor::vm offset");
    static_assert(sizeof(SendPlayerToJailFunctor) == 0x20, "SendPlayerToJailFunctor size");
}

class SkyrimVM
{
public:
    bool QueuePostRenderCall(const BSTSmartPointer<SkyrimScript::DelayFunctor>& a_functor);  // compared callee: 0x9dae10
};

extern SkyrimVM* g_skyrimVM21a36e0;

namespace papyrus
{
    class Faction
    {
    public:
        static bool SendPlayerToJail(VM* a_vm, std::uint32_t a_stackId, TESFaction* a_self, bool a_removeInventory, bool a_realJail);
    };
}
