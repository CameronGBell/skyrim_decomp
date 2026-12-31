// Source exposure: mixed (the pinned image listing; community declarations through the included GMemoryHeap_3275ae0.h; a CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextLayout_e2f6f0, LineArray_e2f6f0, LayoutFlags_e2f6f0, FillStyle_e2f6f0, CountedObject_e2f6f0, CountedPointer_e2f6f0, MeshCache_e2f6f0: GUESS(low) STANDIN; the classes are not identified
// RemoveLines, Set, Release, kReleased, lines, meshEntry, meshCache, flags, fill, object, data, size, capacity, bits, a_bits, a_first, a_count, a_entry, unk00, unk28, unk89, unkF8, unk108: GUESS(low)
// MeshCache_e2f6f0::ReleaseLineMeshEntry: CRASHLOGGER_PDB(59818@2026.10.24); the function the merged FreeFunction_e70130.h declares with the cache as its first argument
// GMemoryHeap, g_globalHeap3275ae0: declared and labelled in the included GMemoryHeap_3275ae0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"

// The lines of the text. The block goes back to the global heap.
struct LineArray_e2f6f0
{
    ~LineArray_e2f6f0() { g_globalHeap3275ae0->Free(data); }

    void*         data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t capacity;  // 10
};

// Keeps the meshes that are drawn for the lines.
class MeshCache_e2f6f0
{
public:
    void ReleaseLineMeshEntry(void* a_entry);  // callee at 0xe70130
};

// What is known about the layout.
struct LayoutFlags_e2f6f0
{
    // guess: the lines are given back and need no further update
    static constexpr std::uint8_t kReleased = 1;

    void Set(std::uint8_t a_bits) { bits |= a_bits; }

    std::uint8_t bits;  // 00
};

// A fill style, which has its own destructor.
struct FillStyle_e2f6f0
{
    ~FillStyle_e2f6f0();  // callee at 0xe03a50

    std::uint64_t unk00[7];  // 00
};
static_assert(sizeof(FillStyle_e2f6f0) == 0x38, "FillStyle_e2f6f0 size");

// An object that counts its references.
class CountedObject_e2f6f0
{
public:
    void Release();  // callee at 0xcf3270
};

// Holds one reference.
struct CountedPointer_e2f6f0
{
    ~CountedPointer_e2f6f0()
    {
        if (object) {
            object->Release();
        }
    }

    CountedObject_e2f6f0* object;  // 00
};

// The lines of a text and what is needed to draw them.
class TextLayout_e2f6f0
{
public:
    ~TextLayout_e2f6f0();  // compared: 0xe2f6f0

    // Removes a_count lines from a_first on.
    void RemoveLines(std::uint32_t a_first, std::uint32_t a_count);  // callee at 0xe33810

    LineArray_e2f6f0      lines;  // 000
    void*                 meshEntry;  // 018
    MeshCache_e2f6f0*     meshCache;  // 020
    std::uint64_t         unk28[12];   // 028
    LayoutFlags_e2f6f0    flags;  // 088
    std::uint8_t          unk89[0x37];  // 089
    FillStyle_e2f6f0      fill;  // 0C0
    std::uint64_t         unkF8;  // 0F8
    CountedPointer_e2f6f0 object;  // 100
    std::uint64_t         unk108;  // 108
};
static_assert(offsetof(TextLayout_e2f6f0, flags) == 0x88, "TextLayout_e2f6f0::flags offset");
static_assert(offsetof(TextLayout_e2f6f0, object) == 0x100, "TextLayout_e2f6f0::object offset");
static_assert(sizeof(TextLayout_e2f6f0) == 0x110, "TextLayout_e2f6f0 size");
