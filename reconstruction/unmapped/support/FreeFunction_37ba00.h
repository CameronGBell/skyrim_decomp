// Source exposure: mixed (the pinned image listing; names from the included ScatterTableTraits_383480.h and FreeFunction_549640.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; scatter table and string types come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NameSet_37ba00, Event_37ba00, Manager_37ba00, Resolve_344ca0, Function37ba00, g_sentinel_207e580, g_manager_21a36e0, Insert, SetAt, Submit, unk00, set08, a_key, a_value, a_previous, a_event, a_flag, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_549640.h"
#include "ScatterTableTraits_383480.h"

extern ScatterTableTraits_383480::EntryType g_sentinel_207e580;  // rva: 0x207e580

class NameSet_37ba00 : public BSTScatterTable<ScatterTableTraits_383480>
{
public:
    NameSet_37ba00()
    {
        uiSize = 1;
        uiFree = 1;
        uiLastFree = 1;
        pSentinel = &g_sentinel_207e580;
        EntryType* const entries = kStorage.Allocate(1);
        kStorage.pTable = entries;
        if (entries) {
            std::uint32_t count = uiSize;
            EntryType*    cur = entries;
            while (count != 0) {
                cur->pNext = nullptr;
                ++cur;
                --count;
            }
        }
    }

    ~NameSet_37ba00();  // rva: 0x383a40

    bool Insert(const BSFixedStringCI& a_key)
    {
        NoOpPreviousValueFunctor previous;
        return SetAt(a_key, a_key, previous);
    }

    bool SetAt(const BSFixedString& a_key, const BSFixedString& a_value, NoOpPreviousValueFunctor& a_previous);  // rva: 0x383480
};
static_assert(sizeof(NameSet_37ba00) == 0x28, "NameSet_37ba00 size");

struct Event_37ba00
{
    std::uint64_t  unk00;  // 00
    NameSet_37ba00 set08;  // 08
};
static_assert(offsetof(Event_37ba00, set08) == 0x08, "set08 offset");

struct Manager_37ba00
{
    void Submit(Event_37ba00* a_event, bool a_flag);  // rva: 0x9e21e0
};

extern Manager_37ba00* g_manager_21a36e0;  // rva: 0x21a36e0

bool Resolve_344ca0(
    void* a_arg1,
    void* a_arg2,
    void* a_arg8,
    void* a_arg3,
    void* a_arg4,
    void* a_arg5,
    void* a_arg6,
    char* a_out);  // rva: 0x344ca0

// Resolves a name string into a temporary buffer, inserts it into a single-entry name set, and submits the event to the manager.
bool Function37ba00(
    void* a_arg1,
    void* a_arg2,
    void* a_arg3,
    void* a_arg4,
    void* a_arg5,
    void* a_arg6,
    void* a_arg7,
    void* a_arg8);  // compared: 0x37ba00
