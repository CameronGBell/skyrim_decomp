// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: written from the pinned image listing; the form follows this project's unit for the twin 0xd855b0 (unmapped/support/MovieClipLoaderPrototype_d855b0), whose prototype base it uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASStringProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class whose constructor is the merged 0xdb2eb0. Declared again: that unit's header declares the bases without their operator delete
// GASObject, GMemoryHeap, GMemoryHeap::Free, g_globalHeap, GASPrototypeBase: from the included headers, labelled there
// TextNode_db3210, unk00, refCount, AddReferences, a_count, Release, CountedText_db3210, node, StringObject_db3210, text, StringPrototype_db3210: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include "../../unmapped/support/MovieClipLoaderPrototype_d855b0.h"

// A text shared by everything that uses it.
struct TextNode_db3210
{
    void Release();  // callee at 0xd0a7e0, declared only

    // Counts references up or down; the last one gives the text back.
    void AddReferences(int a_count)
    {
        refCount += a_count;
        if (refCount == 0) {
            Release();
        }
    }

    std::uint64_t unk00[2];  // 00
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(TextNode_db3210, refCount) == 0x10, "TextNode_db3210::refCount offset");

// Holds one reference to a text.
class CountedText_db3210
{
public:
    CountedText_db3210();
    ~CountedText_db3210() { node->AddReferences(-1); }

    TextNode_db3210* node;  // 00
};
static_assert(sizeof(CountedText_db3210) == 0x8, "CountedText_db3210 size");

// The script object that wraps a text.
class StringObject_db3210 : public GASObject
{
public:
    // Script objects live on the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    CountedText_db3210 text;  // 68
};
static_assert(offsetof(StringObject_db3210, text) == 0x68, "text offset");
static_assert(sizeof(StringObject_db3210) == 0x70, "StringObject_db3210 size");

// The prototype object of String.
class GASStringProto : public StringObject_db3210, public GASPrototypeBase
{
public:
    GASStringProto();
    ~GASStringProto() override {}  // compared: 0xdb3210, as the deleting destructor
};
static_assert(sizeof(GASStringProto) == 0xB0, "GASStringProto size");
