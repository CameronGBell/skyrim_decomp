// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASPrototypeBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; its destructor is named there, the members are not
// GASPrototypeBase::unk08, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low)
// NameTable_d854c0, NameTable_d854c0::table: GUESS(low) STANDIN
// MovieClipLoader_d85640, MovieClipLoader_d85640::names: GUESS(low) STANDIN; from the script functions its prototype registers
// MovieClipLoaderPrototype_d855b0: GUESS(low) STANDIN; the base whose tables GASMovieClipLoaderProto replaces with its own
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"
#include "../../thirdparty/scaleform/GASObject.h"

// The part that every script prototype has besides being an object.
class GASPrototypeBase
{
public:
    GASPrototypeBase();
    virtual ~GASPrototypeBase();  // 00, callee at 0xd11840

    void* unk08;          // 08
    void* unk10;          // 10
    std::uint64_t unk18;  // 18
    void* unk20;          // 20
    void* unk28;          // 28
    std::uint64_t unk30;  // 30
    void* unk38;          // 38
};
static_assert(sizeof(GASPrototypeBase) == 0x40, "GASPrototypeBase size");

// A hash table whose entries hold counted texts; the destructor gives back the texts and the table.
class NameTable_d854c0
{
public:
    NameTable_d854c0();
    ~NameTable_d854c0();  // callee at 0xd854c0

    void* table;  // 00
};
static_assert(sizeof(NameTable_d854c0) == 0x8, "NameTable_d854c0 size");

// The script object that loads movie clips.
class MovieClipLoader_d85640 : public GASObject
{
public:
    // Script objects live on the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    NameTable_d854c0 names;  // 68
};
static_assert(offsetof(MovieClipLoader_d85640, names) == 0x68, "names offset");
static_assert(sizeof(MovieClipLoader_d85640) == 0x70, "MovieClipLoader_d85640 size");

// That object made into a prototype.
class MovieClipLoaderPrototype_d855b0 : public MovieClipLoader_d85640, public GASPrototypeBase
{
public:
    MovieClipLoaderPrototype_d855b0();
    ~MovieClipLoaderPrototype_d855b0() override {}  // compared: 0xd855b0, as the deleting destructor
};
static_assert(sizeof(MovieClipLoaderPrototype_d855b0) == 0xB0, "MovieClipLoaderPrototype_d855b0 size");
