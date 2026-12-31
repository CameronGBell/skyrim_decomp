// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h and bscore/ByteOrder.h, sibling sources and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing using bscore/AutoMemContext.h and bscore/ByteOrder.h.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext, ByteOrder: from bscore/AutoMemContext.h and bscore/ByteOrder.h, labelled there
// Function20d450, LookupLocalizedString_20d450, ScrapBuffer_20d450, FixedStr_20d450, File_20d450, PageEntry_20d450, Page_20d450, CursorItem_20d450, CursorTail_20d450, BTreeCursor_20d450, StringTree_20d450, GetEmptyString_17eed0, LookupTableId_210ea0, g_stringsTag_2079520, g_stringTree_21a3e88, a_out, a_file, a_fileName, a_id, a_size, a_align, a_text, a_other, a_flag, a_dst, a_bytes, a_cursor, a_key, a_name, a_tag, data, IsLocalized, ReadBytes_1cdd10, ReadData_1cdf30, unk00, name58, unk15C, subrecordSize2A0, unk2A4, byteSwap2E9, id00, tag04, text08, entries00, count3FC, page00, ptr08, vals00, count10, items00, tail40, Clear, Find_20f560, depth1C, context, stringId, fileName, tableId, cursor, entry, key, last, page, idx, buffer, text, length, i: GUESS(low) STANDIN
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/ByteOrder.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

struct ScrapBuffer_20d450
{
    ScrapBuffer_20d450(std::size_t a_size, std::size_t a_align);  // callee at 0xcddf40
    ~ScrapBuffer_20d450();                                        // callee at 0xcddfd0

    char* data;  // 00
};
static_assert(sizeof(ScrapBuffer_20d450) == 0x08, "ScrapBuffer_20d450 size");

struct FixedStr_20d450
{
    FixedStr_20d450() : data(nullptr) {}
    explicit FixedStr_20d450(const char* a_text);  // callee at 0xeb0f90
    ~FixedStr_20d450();                            // callee at 0xeb1100

    FixedStr_20d450& operator=(const FixedStr_20d450& a_other);              // callee at 0xeb11e0
    void             SetFromString_eb1430(const char* a_text, bool a_flag);  // callee at 0xeb1430

    const char* data;  // 00
};
static_assert(sizeof(FixedStr_20d450) == 0x08, "FixedStr_20d450 size");

struct File_20d450
{
    bool IsLocalized() const;                                  // callee at 0x1ce650
    void ReadBytes_1cdd10(void* a_dst, std::uint32_t a_bytes);  // callee at 0x1cdd10
    void ReadData_1cdf30(void* a_dst);                          // callee at 0x1cdf30

    std::uint8_t  unk00[0x58];       // 00
    char          name58[0x104];     // 58
    std::uint8_t  unk15C[0x144];     // 15C
    std::uint32_t subrecordSize2A0;  // 2A0
    std::uint8_t  unk2A4[0x45];      // 2A4
    std::uint8_t  byteSwap2E9;       // 2E9
};
static_assert(offsetof(File_20d450, name58) == 0x58, "name58 offset");
static_assert(offsetof(File_20d450, subrecordSize2A0) == 0x2A0, "subrecordSize2A0 offset");
static_assert(offsetof(File_20d450, byteSwap2E9) == 0x2E9, "byteSwap2E9 offset");

struct PageEntry_20d450
{
    PageEntry_20d450() : id00(0), tag04(0), text08() {}
    ~PageEntry_20d450() {}  // unwind callee at 0x20ed10

    std::uint32_t   id00;    // 00
    std::uint32_t   tag04;   // 04
    FixedStr_20d450 text08;  // 08
};
static_assert(sizeof(PageEntry_20d450) == 0x10, "PageEntry_20d450 size");

struct Page_20d450
{
    PageEntry_20d450 entries00[63];  // 000
    std::uint8_t     unk3F0[0x0C];   // 3F0
    std::uint32_t    count3FC;       // 3FC
};
static_assert(offsetof(Page_20d450, count3FC) == 0x3FC, "count3FC offset");

struct CursorItem_20d450
{
    CursorItem_20d450();   // callee at 0x20e710
    ~CursorItem_20d450();  // callee at 0x20ed20

    Page_20d450* page00;  // 00
    void*        ptr08;   // 08
};
static_assert(sizeof(CursorItem_20d450) == 0x10, "CursorItem_20d450 size");

struct CursorTail_20d450
{
    std::uint32_t vals00[4];  // 00
    std::uint32_t count10;    // 10
};
static_assert(sizeof(CursorTail_20d450) == 0x14, "CursorTail_20d450 size");

struct BTreeCursor_20d450
{
    BTreeCursor_20d450() { std::memset(&tail40, 0, sizeof(tail40)); }
    ~BTreeCursor_20d450() {}  // unwind callee at 0x20ecb0

    // Resets every active cursor slot and clears the depth counter.
    void Clear()
    {
        if (tail40.count10 != 0u) {
            std::uint32_t i = tail40.count10 - 1u;
            do {
                items00[i].ptr08 = nullptr;
                tail40.vals00[i] = 0u;
            } while (i-- != 0u);
            tail40.count10 = 0u;
        }
    }

    CursorItem_20d450 items00[4];  // 00
    CursorTail_20d450 tail40;      // 40
};
static_assert(offsetof(BTreeCursor_20d450, tail40) == 0x40, "tail40 offset");

struct StringTree_20d450
{
    // noexcept: (a) PageEntry_20d450 entry is already constructed on the stack (unwind state 3) before this call,
    // (b) later FixedStr_20d450 assignment calls (0xeb11e0) require the state-3 EH table entry at their call site, and
    // (c) 0x20f560 is a pure leaf B-tree search with no calls or throws, so the compiler in the original TU proved it cannot throw.
    bool Find_20f560(BTreeCursor_20d450* a_cursor, const std::uint64_t* a_key) noexcept;  // callee at 0x20f560

    std::uint8_t  unk00[0x1C];  // 00
    std::uint32_t depth1C;      // 1C
};
static_assert(offsetof(StringTree_20d450, depth1C) == 0x1C, "depth1C offset");

const FixedStr_20d450* GetEmptyString_17eed0();                                                 // callee at 0x17eed0
std::uint32_t          LookupTableId_210ea0(const FixedStr_20d450* a_name, const char* a_tag);  // callee at 0x210ea0

extern const char*      g_stringsTag_2079520;  // global at 0x2079520
extern StringTree_20d450* g_stringTree_21a3e88;  // global at 0x21a3e88

// Resolves a localized string entry by plugin file name and string ID from the string tree.
inline void LookupLocalizedString_20d450(FixedStr_20d450* a_out, const FixedStr_20d450& a_fileName, std::uint32_t a_id)
{
    std::uint32_t      tableId = LookupTableId_210ea0(&a_fileName, g_stringsTag_2079520);
    BTreeCursor_20d450 cursor;
    PageEntry_20d450   entry;
    std::uint64_t      key = (static_cast<std::uint64_t>(tableId) << 32) | a_id;

    if (g_stringTree_21a3e88->Find_20f560(&cursor, &key) &&
        cursor.tail40.count10 == g_stringTree_21a3e88->depth1C) {
        std::uint32_t last = g_stringTree_21a3e88->depth1C - 1u;
        Page_20d450*  page = cursor.items00[last].page00;
        std::uint32_t idx = cursor.tail40.vals00[last];
        if (idx < (page->count3FC & 0x7FFFFFFFu)) {
            entry = page->entries00[idx];
            *a_out = entry.text08;
        }
    }
    cursor.Clear();
}

void Function20d450(FixedStr_20d450* a_out, File_20d450* a_file);  // compared: 0x20d450
