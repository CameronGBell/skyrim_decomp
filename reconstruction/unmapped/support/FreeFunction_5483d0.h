// Source exposure: mixed (pinned image listing and community headers, CrashLogger layouts and sibling names and code through the included declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function5483d0, Clip5483d0, Entry5483d0, Graph5483d0, Holder5483d0, Keys5483d0, Owner5483d0, Pair5483d0, Table5483d0, Text5483d0: GUESS(low) STANDIN
// GetGraph, Collect, Find, text, name, scale, duration, clip, keys, holder, g_table5483d0, graph, pair, entry, entries, value, owner, Slot01: GUESS(low)
// BSIntrusiveRefCounted, BSTSmartPointer, BSScrapArray: from bscore/BSScrapArray.h, labelled there
// TESForm, BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// The graph holder position agrees with the reference bases in Actor_675930.h. The owner's exact class remains unknown.
#pragma once
#include "../../bscore/BSScrapArray.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSHandleRefObject.h"
#include <cfloat>

struct Text5483d0
{
    const char* text = nullptr;
    ~Text5483d0();  // callee at 0xeb1100
};
struct Entry5483d0
{
    Text5483d0 name;
    float scale;  // 08
    unsigned char unk0C[20];
};
struct Keys5483d0
{
    unsigned char unk00[0x20];
    float duration;  // 20
};
struct Clip5483d0;
struct Pair5483d0
{
    // Start with neither clip nor key data.
    inline Pair5483d0() : clip(nullptr), keys(nullptr) {}
    Clip5483d0* clip;
    Keys5483d0* keys;
};
struct Table5483d0
{
    bool Find(Text5483d0&, Entry5483d0&, Pair5483d0&);  // callee at 0x53fa80
};
struct Graph5483d0 : BSIntrusiveRefCounted
{
    virtual ~Graph5483d0();
    bool Collect(float, Text5483d0&, BSScrapArray<Entry5483d0>&, int);  // callee at 0xbc1770
};
struct Holder5483d0
{
    virtual ~Holder5483d0();
    virtual void Slot01();
    virtual bool GetGraph(BSTSmartPointer<Graph5483d0>&);
};
struct Owner5483d0 : TESForm, BSHandleRefObject
{
    unsigned char unk30[8];
    Holder5483d0 holder;
};
static_assert(offsetof(Owner5483d0, holder) == 0x38, "graph holder offset");
static_assert(sizeof(Entry5483d0) == 0x20, "clip entry size");

extern Table5483d0* g_table5483d0;
float Function5483d0(Owner5483d0* owner);
