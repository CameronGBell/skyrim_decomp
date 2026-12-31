// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling sources identified by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RecordQueue20b090, PagedRecords20b090, RecordPage20b090, RecordItem20b090, RecordContext20b090, RecordSource20b090, iterator, begin, end: GUESS(low) STANDIN; the classes are not known
// head, current, writePosition, readPosition, items, next, record, item, page, unk00, unk04, unk08, unk10, unk20, g_recordTag21a3e68: GUESS(low)
// Unked3d40, Functionec8360, Recordec8360: declared and labelled in the included headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_c_f4.cpp:85 resembles iterator::operator++ (origin check, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/Unked3d40_ed3d40.h"
#include "FreeFunction_ec7e70.h"
#include "FreeFunction_ec8360.h"

extern std::uint32_t g_recordTag21a3e68;  // data at 0x21a3e68

// The queue uses the context constructed at 0xec7e70. Its last member follows the payload.
using RecordContext20b090 = Functionec7e70;
static_assert(sizeof(RecordContext20b090) == 0xC0, "record context size");

// Says where a record comes from.
struct RecordSource20b090
{
    RecordSource20b090(std::uint32_t a_first, std::uint32_t a_second, std::uint32_t a_tag) : id(a_first, a_second), tag(a_tag) {}

    Unked3d40     id;   // 00
    std::uint32_t tag;  // 08
};

struct RecordItem20b090
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    Recordec8360* record;  // 08
};
static_assert(sizeof(RecordItem20b090) == 0x10, "RecordItem20b090 size");

// A block of items that is linked to the one after it.
struct RecordPage20b090
{
    RecordItem20b090  items[32];  // 000
    RecordPage20b090* next;       // 200
};
static_assert(offsetof(RecordPage20b090, next) == 0x200, "RecordPage20b090::next offset");

// A queue whose items lie in linked pages.
class PagedRecords20b090
{
public:
    // Walks from the oldest item to the newest.
    struct iterator
    {
        iterator(RecordItem20b090* a_item, RecordPage20b090* a_page) : item(a_item), page(a_page) {}

        // Goes to the next item, on the next page behind the last one of a page.
        iterator& operator++()
        {
            ++item;
            if (item >= page->items + 32) {
                page = page->next;
                if (page) {
                    item = page->items;
                }
            }
            return *this;
        }
        bool operator!=(const iterator& a_rhs) const { return item != a_rhs.item; }

        RecordItem20b090* item;  // 00
        RecordPage20b090* page;  // 08
    };

    ~PagedRecords20b090();  // callee at 0x20aca0

    iterator begin() const
    {
        if (readPosition == writePosition) {
            return end();
        }
        return iterator(head ? readPosition : nullptr, head);
    }

    // The place of the next item to come. It is on the next page when the current one is full.
    iterator end() const
    {
        RecordItem20b090* item = writePosition;
        if (current && item >= current->items + 32 && current->next) {
            item = current->next->items;
        }
        return iterator(item, nullptr);
    }

    std::uint64_t     unk00;          // 00
    RecordPage20b090* head;           // 08
    std::uint64_t     unk10;          // 10
    RecordPage20b090* current;        // 18
    std::uint64_t     unk20;          // 20
    RecordItem20b090* writePosition;  // 28
    RecordItem20b090* readPosition;   // 30
};
static_assert(offsetof(PagedRecords20b090, readPosition) == 0x30, "PagedRecords20b090::readPosition offset");

class RecordQueue20b090
{
public:
    ~RecordQueue20b090();  // compared: 0x20b090

    PagedRecords20b090 records;  // 00
};
