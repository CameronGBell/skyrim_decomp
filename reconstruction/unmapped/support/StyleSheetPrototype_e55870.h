// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from reconstruction/unmapped/support/MovieClipLoaderPrototype_d855b0 (the same kind of class pair)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the compared destructor has an empty body
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASPrototypeBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// StyleTable_e34760, StyleTable_e34760::table, unk08, unk10, unk18: GUESS(low) STANDIN
// StyleSheet_e55a20, StyleSheet_e55a20::styles: GUESS(low) STANDIN; from the name of its prototype
// StyleSheetPrototype_e55870: GUESS(low) STANDIN; the base whose tables GASStyleSheetProto replaces with its own
#pragma once

#include "MovieClipLoaderPrototype_d855b0.h"

// The styles of a sheet by name; the destructor deletes them all.
class StyleTable_e34760
{
public:
    StyleTable_e34760();
    ~StyleTable_e34760();  // callee at 0xe34760

    void* table;          // 00
    std::uint32_t unk08;  // 08
    void* unk10;          // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(StyleTable_e34760) == 0x20, "StyleTable_e34760 size");

// The script object that holds a style sheet.
class StyleSheet_e55a20 : public GASObject
{
public:
    // Script objects live on the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    StyleTable_e34760 styles;  // 68
};
static_assert(offsetof(StyleSheet_e55a20, styles) == 0x68, "styles offset");
static_assert(sizeof(StyleSheet_e55a20) == 0x88, "StyleSheet_e55a20 size");

// That object made into a prototype.
class StyleSheetPrototype_e55870 : public StyleSheet_e55a20, public GASPrototypeBase
{
public:
    StyleSheetPrototype_e55870();
    ~StyleSheetPrototype_e55870() override {}  // compared: 0xe55870, as the deleting destructor
};
static_assert(sizeof(StyleSheetPrototype_e55870) == 0xC8, "StyleSheetPrototype_e55870 size");
