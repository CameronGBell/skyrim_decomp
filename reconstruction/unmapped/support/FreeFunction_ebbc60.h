// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and sibling declarations through bscore/BSTArray_73c7e0.h and leaves/ScopedCtx_147420.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, ScopedCtx_147420: from the included headers, labelled there
// Entry_ebbc60, Array_ebbc60, Owner_ebbc60, Callback_ebbc60, g_arg1_ebbc60, g_arg2_ebbc60, TestBit_ebbc60, Functionebbc60: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_73c7e0.h"
#include "leaves/ScopedCtx_147420.h"

// Tests bit a_bit of flag word a_flags.
inline bool TestBit_ebbc60(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

void Callback_ebbc60();  // callee at 0xebdea0

extern std::uint32_t g_arg1_ebbc60;  // data at 0x3301880
extern std::uint32_t g_arg2_ebbc60;  // data at 0x3301884

struct Entry_ebbc60
{
    void (*fn)();       // 00
    std::uint32_t* arg; // 08
};
static_assert(sizeof(Entry_ebbc60) == 0x10, "Entry_ebbc60 size");
static_assert(offsetof(Entry_ebbc60, arg) == 0x08, "Entry_ebbc60::arg offset");

template <class T>
struct Array_ebbc60 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    void*         QBuffer() { return _data; }
    std::uint32_t QAllocSize() const { return _capacity; }

    std::uint32_t AddUninitialized()
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        return AppendIndex(functor, QAllocSize(), sizeof(T));
    }

    template <class U>
    void PushBack(const U& a_value)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != 0xFFFFFFFFu) {
            T* const item = static_cast<T*>(QBuffer()) + index;
            ::new (static_cast<void*>(item)) T(a_value);
        }
    }
};
static_assert(sizeof(Array_ebbc60<void*>) == 0x18, "Array_ebbc60 size");

struct Owner_ebbc60
{
    Array_ebbc60<Entry_ebbc60>  entries00;    // 00
    Array_ebbc60<std::uint64_t> counts18;     // 18
    std::uint8_t                unk30[0x18];  // 30
    Array_ebbc60<std::uint32_t> zeros48;      // 48
    std::uint8_t                unk60[0x58];  // 60
    std::uint32_t               countB8;      // B8
    std::uint8_t                unkBC[0x8];   // BC
    std::uint32_t               lastC4;       // C4
    std::uint8_t                unkC8[0x8];   // C8
    std::uint32_t               flagsD0;      // D0
};
static_assert(offsetof(Owner_ebbc60, counts18) == 0x18, "Owner_ebbc60::counts18 offset");
static_assert(offsetof(Owner_ebbc60, zeros48) == 0x48, "Owner_ebbc60::zeros48 offset");
static_assert(offsetof(Owner_ebbc60, countB8) == 0xB8, "Owner_ebbc60::countB8 offset");
static_assert(offsetof(Owner_ebbc60, lastC4) == 0xC4, "Owner_ebbc60::lastC4 offset");
static_assert(offsetof(Owner_ebbc60, flagsD0) == 0xD0, "Owner_ebbc60::flagsD0 offset");

void Functionebbc60(Owner_ebbc60* a_self, std::uint32_t a_mode);  // compared: 0xebbc60
