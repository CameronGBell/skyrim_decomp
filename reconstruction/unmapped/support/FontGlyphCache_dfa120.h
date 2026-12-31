// Source exposure: mixed (the pinned image listing; declarations of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FontGlyphCache_dfa120, CountedFormat_dfa120, FormatPtr_dfa120, GlyphMap_dfa120, FontEntry_dfa120, format, name, glyphs, currentFormat, Clear, kEmptyEntry: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include "../../thirdparty/scaleform/GString_cff530.h"

// Settings that several owners on one thread share.
class CountedFormat_dfa120 : public GNewOverrideBase
{
public:
    ~CountedFormat_dfa120();  // callee at 0xdf9f10

    void Release()
    {
        if (--refCount == 0) {
            delete this;
        }
    }

    std::int32_t refCount;  // 00
};

// Values by a number, in one block of memory.
class GlyphMap_dfa120
{
public:
    // What stands in place of the next entry while an entry is not used.
    static constexpr std::int64_t kEmptyEntry = -2;

    struct Entry
    {
        bool IsEmpty() const { return nextInChain == kEmptyEntry; }
        void Clear() { nextInChain = kEmptyEntry; }

        std::int64_t  nextInChain;  // 00
        std::uint64_t key;          // 08
        std::uint64_t value;        // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    struct Table
    {
        std::uint64_t entryCount;  // 00
        std::uint64_t sizeMask;    // 08
    };

    ~GlyphMap_dfa120() { Clear(); }

    // The entries follow the header.
    Entry& GetEntry(std::size_t a_index) { return reinterpret_cast<Entry*>(table + 1)[a_index]; }

    // Marks all entries as unused and frees the block.
    void Clear()
    {
        if (table) {
            const std::size_t sizeMask = table->sizeMask;
            for (std::size_t i = 0; i <= sizeMask; ++i) {
                Entry& entry = GetEntry(i);
                if (!entry.IsEmpty()) {
                    entry.Clear();
                }
            }
            g_globalHeap->Free(table);
            table = nullptr;
        }
    }

    Table* table;  // 00
};

class FontGlyphCache_dfa120 : public GRefCountImplCore
{
public:
    ~FontGlyphCache_dfa120() override;  // compared: 0xdfa120

    GlyphMap_dfa120            glyphs;         // 10
    std::uint64_t              unk18[3];       // 18
    GPtr<CountedFormat_dfa120> format;         // 30
    GString                    name;           // 38
    std::uint64_t              unk40[2];       // 40
    GPtr<CountedFormat_dfa120> currentFormat;  // 50
};
static_assert(offsetof(FontGlyphCache_dfa120, format) == 0x30, "format offset");
static_assert(offsetof(FontGlyphCache_dfa120, name) == 0x38, "name offset");
static_assert(offsetof(FontGlyphCache_dfa120, currentFormat) == 0x50, "currentFormat offset");
