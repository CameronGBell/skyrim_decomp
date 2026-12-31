// Source exposure: mixed (the pinned image listing; community and sibling declarations/bodies via bscore/BSScrapArray.h, bscore/AutoMemContext.h, and ScriptPointer1497d20.h).
// Code origin: original reconstruction from the pinned image listing; array, memory-context, and smart-pointer helpers from included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FixedStrBase_14983b0, FixedStr_14983b0, Value_14983b0, Elem_14983b0, MemMgr_14983b0, g_memMgr_14983b0, g_memMgrState_14983b0, Record_14983b0, Function14983b0: GUESS(low) STANDIN
// BSScrapArray, AutoMemContext, ScriptPointer1497d20: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSScrapArray.h"
#include "ScriptPointer1497d20.h"

struct FixedStrBase_14983b0
{
    FixedStrBase_14983b0(const FixedStrBase_14983b0& a_rhs);  // callee at 0xeb1040
    ~FixedStrBase_14983b0();                                  // callee at 0xeb1100

    const char* data00;  // 00
};
static_assert(sizeof(FixedStrBase_14983b0) == 0x08, "FixedStrBase_14983b0 size");

struct FixedStr_14983b0 : public FixedStrBase_14983b0
{
};
static_assert(sizeof(FixedStr_14983b0) == 0x08, "FixedStr_14983b0 size");

struct Value_14983b0
{
    Value_14983b0(const Value_14983b0& a_rhs);  // callee at 0x1497140
    ~Value_14983b0()
    {
        Clear();
    }

    void Clear();                               // callee at 0x1497c50

    std::uint32_t type00;      // 00
    std::uint32_t unk04;       // 04
    std::uint64_t data08;      // 08
    std::uint64_t data10;      // 10
};
static_assert(sizeof(Value_14983b0) == 0x18, "Value_14983b0 size");

struct Elem_14983b0
{
    Elem_14983b0(const Elem_14983b0& a_rhs)
        : name00(a_rhs.name00),
          value08(a_rhs.value08)
    {
    }

    FixedStr_14983b0 name00;   // 00
    Value_14983b0    value08;  // 08
};
static_assert(sizeof(Elem_14983b0) == 0x20, "Elem_14983b0 size");

struct MemMgr_14983b0
{
    void  SetUpOnce(std::uint32_t* a_state);                                                 // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250

    std::uint8_t unk00;  // 00
};

extern MemMgr_14983b0 g_memMgr_14983b0;       // global at 0x369a810
extern std::uint32_t  g_memMgrState_14983b0;  // global at 0x369ac98

struct Record_14983b0
{
    Record_14983b0(const FixedStr_14983b0& a_name, std::int32_t a_flags, std::uint32_t a_count, const Elem_14983b0* a_src);  // callee at 0x1498a40

    static void* operator new(std::size_t a_header, std::uint32_t a_count)
    {
        if (g_memMgrState_14983b0 != 2u) {
            g_memMgr_14983b0.SetUpOnce(&g_memMgrState_14983b0);
        }
        return g_memMgr_14983b0.Allocate(a_header + static_cast<std::size_t>(a_count) * sizeof(Elem_14983b0), 0, false);
    }

    static void operator delete(void* a_memory, std::uint32_t a_count);  // EH placement delete unwind callee

    const Elem_14983b0* Elements() const
    {
        return reinterpret_cast<const Elem_14983b0*>(this + 1);
    }

    // volatile: interlocked reference count incremented via ScriptPointer1497d20 in 0x14983b0
    volatile long    refCount;      // 00
    std::uint32_t    unk04;         // 04
    FixedStr_14983b0 name08;        // 08
    std::int32_t     flags10 : 3;   // 10
    std::uint32_t    count10 : 29;  // 10
    std::uint32_t    unk14;         // 14
};
static_assert(offsetof(Record_14983b0, name08) == 0x08, "Record_14983b0::name08 offset");
static_assert(sizeof(Record_14983b0) == 0x18, "Record_14983b0 size");

void Function14983b0(ScriptPointer1497d20<Record_14983b0>& a_out, const Record_14983b0* a_src);  // compared: 0x14983b0
