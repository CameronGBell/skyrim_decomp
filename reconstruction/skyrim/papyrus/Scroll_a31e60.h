// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the functor and queueing shape follows the merged unit skyrim/papyrus/ObjectReference_a44940.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140800000_e_f4.cpp:59 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// papyrus::Scroll::Cast: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::ScrollCastFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::stackID, BSTSmartPointer, SkyrimVM, TESObjectREFR, ScrollItem, ObjectRefHandle, a_functor, a_out, a_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG returns the handle by value, here it fills a_out and returns it, the form the merged unit skyrim/papyrus/ObjectReference_a44940.h gives the call at 0x2f60c0
// SkyrimVM::Function9dad40: GUESS(low); a queueing call next to SkyrimVM::QueuePostRenderCall, named as in the merged unit skyrim/papyrus/ObjectReference_a44940.h
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// g_skyrimVM21a36e0: GUESS(low); the name the merged units skyrim_shared/saveload/BGSSaveLoadManager_627590.h and BGSSaveLoadManager_627620.h use
// VM::refCount, SkyrimScript::DelayFunctor::refCount, SkyrimScript::ScrollCastFunctor::scroll, SkyrimScript::ScrollCastFunctor::source, SkyrimScript::ScrollCastFunctor::target, SkyrimScript::ScrollCastFunctor::vm, BSTSmartPointer::ptr, ObjectRefHandle::value, a_bytes, a_stackID, a_scroll, a_source, a_target, a_vm, a_stackId, sourceHandle, targetHandle, functor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "BSTSmartPointer_a31e60.h"

class VM
{
public:
    virtual ~VM();  // 00

    long refCount;  // 08
};
static_assert(offsetof(VM, refCount) == 0x08, "VM::refCount offset");

struct ObjectRefHandle
{
    std::uint32_t value;  // 00
};

class TESObjectREFR
{
public:
    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // compared callee: 0x2f60c0
};

class ScrollItem;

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

    class ScrollCastFunctor : public DelayFunctor
    {
    public:
        // Allocates the functor from the engine heap.
        static void* operator new(std::size_t a_bytes)
        {
            return MemoryManager::Instance().Allocate(a_bytes, 0, false);
        }

        // Records the scroll, the references it is cast from and at, and the script machine.
        ScrollCastFunctor(std::uint32_t a_stackID, ScrollItem* a_scroll, const ObjectRefHandle& a_source,
                          const ObjectRefHandle& a_target, VM* a_vm) :
            DelayFunctor(a_stackID), scroll(a_scroll), source(a_source.value), target(a_target.value), vm(a_vm)
        {}

        ScrollItem*         scroll;  // 10
        std::uint32_t       source;  // 18
        std::uint32_t       target;  // 1C
        BSTSmartPointer<VM> vm;      // 20
    };
    static_assert(offsetof(ScrollCastFunctor, scroll) == 0x10, "ScrollCastFunctor::scroll offset");
    static_assert(offsetof(ScrollCastFunctor, source) == 0x18, "ScrollCastFunctor::source offset");
    static_assert(offsetof(ScrollCastFunctor, target) == 0x1C, "ScrollCastFunctor::target offset");
    static_assert(offsetof(ScrollCastFunctor, vm) == 0x20, "ScrollCastFunctor::vm offset");
    static_assert(sizeof(ScrollCastFunctor) == 0x28, "ScrollCastFunctor size");
}

class SkyrimVM
{
public:
    bool Function9dad40(const BSTSmartPointer<SkyrimScript::DelayFunctor>& a_functor);  // compared callee: 0x9dad40
};

extern SkyrimVM* g_skyrimVM21a36e0;

namespace papyrus
{
    class Scroll
    {
    public:
        static bool Cast(VM* a_vm, std::uint32_t a_stackId, ScrollItem* a_scroll, TESObjectREFR* a_source, TESObjectREFR* a_target);
    };
}
