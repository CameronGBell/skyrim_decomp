// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function636260, TestBit_636260, UnloadedHeader_636260, UnloadedRef_636260, Entry_636260, Table_636260, Manager_636260, SaveBuffer_636260, Context_636260, Form_636260, g_formTypeMap_636260, GetVal1_636260, GetVal2_636260, GetVal3_636260, LookupFormByID_636260, SaveForm_636260, CompressBuffer_636260, GetHeaderSize_636260, RecordForm_636260: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_9_o2.cpp:129 resembles Iterator::operator++ (found by the similarity check, which measures likeness and not origin; the step to the next used entry of the same hash table; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct UnloadedHeader_636260
{
    std::uint8_t headerByte;  // 00
    std::uint8_t version;     // 01
};

struct UnloadedRef_636260
{
    UnloadedHeader_636260* ptr;  // 00
};

struct Entry_636260
{
    std::uint32_t      formID;       // 00
    std::uint32_t      unk04;        // 04
    std::uint32_t      changeFlags;  // 08
    UnloadedRef_636260 unloaded;     // 10
    Entry_636260*      next;         // 18
};
static_assert(offsetof(Entry_636260, changeFlags) == 0x08, "Entry_636260::changeFlags offset");
static_assert(offsetof(Entry_636260, unloaded) == 0x10, "Entry_636260::unloaded offset");
static_assert(offsetof(Entry_636260, next) == 0x18, "Entry_636260::next offset");
static_assert(sizeof(Entry_636260) == 0x20, "Entry_636260 size");

struct Table_636260
{
    struct Iterator
    {
        Iterator(Entry_636260* a_entry, Entry_636260* a_end) : entry(a_entry), end(a_end) {}

        Iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < end && entry->next == nullptr);
            return *this;
        }

        bool operator!=(const Iterator& a_rhs) const { return entry != a_rhs.entry; }

        Entry_636260* entry;  // 00
        Entry_636260* end;    // 08
    };

    static Entry_636260* FirstUsed(Entry_636260* a_entry, Entry_636260* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->next != nullptr) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    Iterator begin() const
    {
        Iterator it(nullptr, nullptr);
        Entry_636260* const table = entries;
        if (table != nullptr) {
            it.entry = table;
            it.end = table + capacity;
            it.entry = FirstUsed(it.entry, it.end);
        }
        return it;
    }

    Iterator end() const
    {
        Entry_636260* const last = entries != nullptr ? entries + capacity : nullptr;
        return Iterator(last, last);
    }

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint8_t  unk08[0x18];
    Entry_636260* entries;   // 20
};
static_assert(offsetof(Table_636260, capacity) == 0x04, "Table_636260::capacity offset");
static_assert(offsetof(Table_636260, entries) == 0x20, "Table_636260::entries offset");

inline bool TestBit_636260(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct Manager_636260
{
    std::uint8_t  unk00[0x38];
    std::uint32_t flags;  // 38
};
static_assert(offsetof(Manager_636260, flags) == 0x38, "Manager_636260::flags offset");

struct SaveBuffer_636260
{
    std::uint8_t  unk00[0x14];
    std::uint32_t dataSize;  // 14
    std::uint8_t  unk18[0x08];
    std::uint8_t  version;   // 20
};
static_assert(offsetof(SaveBuffer_636260, dataSize) == 0x14, "SaveBuffer_636260::dataSize offset");
static_assert(offsetof(SaveBuffer_636260, version) == 0x20, "SaveBuffer_636260::version offset");

struct Context_636260
{
    Manager_636260*    manager;  // 00
    SaveBuffer_636260* buffer;   // 08
};

struct Form_636260
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
};
static_assert(offsetof(Form_636260, formType) == 0x1A, "Form_636260::formType offset");

extern std::uint32_t g_formTypeMap_636260[];  // global at 0x20b55c0

std::uint32_t GetVal1_636260(UnloadedRef_636260* a_ref);  // callee at 0x63b320
std::uint32_t GetVal2_636260(UnloadedRef_636260* a_ref);  // callee at 0x63b260
std::uint32_t GetVal3_636260(UnloadedRef_636260* a_ref);  // callee at 0x63b2a0
Form_636260*  LookupFormByID_636260(std::uint32_t a_formID);  // callee at 0x1e5860
void          SaveForm_636260(Manager_636260* a_mgr, Form_636260* a_form, std::uint32_t a_changeFlags, SaveBuffer_636260* a_buf);  // callee at 0x635870
std::uint32_t CompressBuffer_636260(Manager_636260* a_mgr, SaveBuffer_636260* a_buf);  // callee at 0x635910
std::uint32_t GetHeaderSize_636260(SaveBuffer_636260* a_buf);  // callee at 0x639890
void          RecordForm_636260(
    Manager_636260* a_mgr,
    std::uint32_t   a_formID,
    Form_636260*    a_form,
    std::uint32_t   a_formType,
    std::uint32_t   a_changeFlags,
    std::uint32_t   a_dataSize,
    std::uint32_t   a_compressedSize,
    std::uint32_t   a_headerSize,
    std::uint32_t   a_unk40,
    std::uint8_t    a_version,
    bool            a_unk50);  // callee at 0x633630

std::uint32_t Function636260(Table_636260* a_table, Context_636260* a_ctx);  // compared: 0x636260
