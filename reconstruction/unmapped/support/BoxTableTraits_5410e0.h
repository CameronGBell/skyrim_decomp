// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, sibling game-code names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; the form follows this project's unit for 0x293de0 (unmapped/support/ScatterTable_293de0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the destructor, through ClearEach, from the merged unmapped/support/FreeFunction_66c880 (CC0-1.0)
// ScatterTable_5410e0, BoxTableTraits_5410e0, Entry_5410e0, EntryType, Key, Value, pNext, pSentinel, unk18, pTable: GUESS(low) STANDIN
// EntryCallback5410e0, function, Function5415e0, a_entry, a_value: GUESS(low)
// BSFixedString, BoxPointer, Shared5414f0, BSTScatterTableKernel, ClearEach: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BoxPointer_42a650.h"
#include "Map5414f0.h"
#include "ScatterTable_1f7340.h"

// An entry of the table: in use while pNext is set. The merged lookup at 0x5414f0 (Map5414f0.h) takes the key as a plain address;
// here it is a shared string, because the destructor releases it.
struct Entry_5410e0
{
    BSFixedString            Key;    // 00
    BoxPointer<Shared5414f0> Value;  // 08
    Entry_5410e0*            pNext;  // 10
};
static_assert(sizeof(Entry_5410e0) == 0x18, "Entry_5410e0 size");

// The entry type for the kernel.
struct BoxTableTraits_5410e0
{
    using EntryType = Entry_5410e0;
};

// A callback for the used entries that the table gives up. Its function is empty but is called for each of them. guess: that
// the clearing got it as an object holding the function, and not as the plain function, is not proven.
struct EntryCallback5410e0
{
    void operator()(Entry_5410e0* a_entry, BoxPointer<Shared5414f0>* a_value) const { function(a_entry, a_value); }

    void (*function)(Entry_5410e0* a_entry, BoxPointer<Shared5414f0>* a_value);  // 00
};

// The table of the clip data singleton: from a name to a shared object.
class ScatterTable_5410e0 : public BSTScatterTableKernel<BoxTableTraits_5410e0>
{
public:
    ~ScatterTable_5410e0();  // compared: 0x5410e0

    // Called for an entry before its value goes away; it has nothing to do, as in the merged unmapped/leaves/Leaf5415e0.cpp.
    static void Function5415e0(Entry_5410e0* a_entry, BoxPointer<Shared5414f0>* a_value) {}  // callee at 0x5415e0

    Entry_5410e0* pSentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry_5410e0* pTable;     // 20
};
static_assert(offsetof(ScatterTable_5410e0, pTable) == 0x20, "ScatterTable_5410e0::pTable offset");
static_assert(sizeof(ScatterTable_5410e0) == 0x28, "ScatterTable_5410e0 size");
