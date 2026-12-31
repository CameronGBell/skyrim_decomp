// Source exposure: mixed (the pinned image listing and shared headers with community, sibling and symbol-derived names and bodies).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj5aa890, Function5aa890: GUESS(low) STANDIN; from the observed operations.
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator, CopyTo, Add: labelled in BSTArray_ce0a20.h
// BSString: labelled in BSString_10d710.h
// Batch5aa890, Listener5aa890, Service5aa890, Work5aa890, Ready, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Message5aa890, Prepare, Describe5aa890: GUESS(low); from dispatch and cleanup.
// Source5aa890, List5aa890, Lookup5aa890, Process, Refresh, unk08, g_service5aa890, g_listener5aa890: GUESS(low); from callers and storage.
// source, result, work, batch, item, status, text, argument, arguments, items, flag: GUESS(low)
// Item_5ac640, Function5890b0, Function15bb460, OwningArray5b6ed0: labelled in the shared headers
#pragma once

#include "../../bscore/BSTArray_5ac3b0.h"
#include "FreeFunction_15bb460.h"
#include "FreeFunction_5890b0.h"
#include "bscore/OwningArray5b6ed0.h"
#include <vector>

using Source5aa890 = BSTArray<Item_5ac640, BSTArrayHeapAllocator>;
using List5aa890 = BSTArray<Item_5ac640, BSScrapArrayAllocator>;
// noinline: 0x5aa890 calls 0x5ac3b0 for the Item_5ac640 heap-to-scrap copy.
// The explicit instantiation is compared in bscore/BSTArray_5ac3b0.cpp.
extern template bool Source5aa890::CopyTo(List5aa890&) const;

struct Batch5aa890
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual bool Ready();  // 05
    unsigned char unk08[0xD8];
    Source5aa890 items;  // E0
};
struct Service5aa890
{
    unsigned Process(Item_5ac640 item, bool flag);  // 0x6092d0, with the shared two-string item view
};
struct Listener5aa890
{
    void Refresh();  // 0x57f9f0
};

using Work5aa890 = OwningArray5b6ed0<Item_5ac640, BSScrapArrayAllocator>;

struct Obj5aa890
{
    static void Function5aa890(const Item_5ac640& source);
};
extern Service5aa890* g_service5aa890;
extern Listener5aa890* g_listener5aa890;
Batch5aa890* Lookup5aa890(const Item_5ac640& source);

// Prepare the text only once its base string has been constructed.
struct Message5aa890 : BSString
{
    Message5aa890() { Prepare(); }
    void Prepare();  // 0x10c3b0
};
// The second text copy at 0x588950 takes an item by value. Its merged header
// uses a different string template. Use the array element and BSString here.
void Describe5aa890(Item_5ac640 item, BSString& text);
