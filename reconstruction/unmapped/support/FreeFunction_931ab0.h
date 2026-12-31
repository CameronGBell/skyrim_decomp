// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function931ab0, FixedString_931ab0, Entry_931ab0, HeapAllocator_931ab0, EntryArray_931ab0, StringArray_931ab0, Owner_931ab0, LoadBuffer_931ab0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// A reference-counted pooled string.
struct FixedString_931ab0
{
    FixedString_931ab0() : data(nullptr) {}
    ~FixedString_931ab0();  // callee at 0xeb1100, declared only

    const char* data;  // 00
};
static_assert(sizeof(FixedString_931ab0) == 0x8, "FixedString_931ab0 size");

// A serialized record holding two strings and four 32-bit fields.
struct Entry_931ab0
{
    FixedString_931ab0 first;   // 00
    FixedString_931ab0 second;  // 08
    std::uint32_t      unk10;   // 10
    std::uint32_t      unk14;   // 14
    std::uint32_t      unk18;   // 18
    std::uint32_t      unk1C;   // 1C
};
static_assert(sizeof(Entry_931ab0) == 0x20, "Entry_931ab0 size");

// Heap storage header shared by engine arrays.
struct HeapAllocator_931ab0
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize);  // callee at 0xce0cd0, declared only
    bool Reallocate(std::uint32_t a_count, std::uint32_t a_frontCount, std::uint32_t a_shift,
                    std::uint32_t a_backCount, std::uint32_t a_elementSize);  // callee at 0xce0d50, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HeapAllocator_931ab0) == 0x10, "HeapAllocator_931ab0 size");

// Dynamic array of Entry_931ab0 records.
struct EntryArray_931ab0 : HeapAllocator_931ab0
{
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_count);  // callee at 0x9321c0, declared only
    void DestroyItems(std::uint32_t a_first, std::uint32_t a_count);    // callee at 0x932250, declared only

    Entry_931ab0* Elements() { return static_cast<Entry_931ab0*>(data); }

    static void DestroyElements(Entry_931ab0* a_item, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_item->~Entry_931ab0();
            ++a_item;
        }
    }

    bool Resize(std::uint32_t a_newSize)
    {
        bool ok = true;
        if (a_newSize == 0) {
            if (data) {
                DestroyElements(Elements(), size);
            }
        } else if (a_newSize != size) {
            if (a_newSize > capacity) {
                if (capacity == 0) {
                    ok = Allocate(a_newSize, sizeof(Entry_931ab0));
                } else {
                    ok = Reallocate(a_newSize, size, 0, 0, sizeof(Entry_931ab0));
                }
                if (ok) {
                    ConstructItems(size, a_newSize - size);
                }
            } else if (a_newSize < size) {
                DestroyItems(a_newSize, size - a_newSize);
            } else {
                ConstructItems(size, a_newSize - size);
            }
        }
        if (ok) {
            size = a_newSize;
        }
        return ok;
    }

    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(EntryArray_931ab0) == 0x18, "EntryArray_931ab0 size");

// Dynamic array of FixedString_931ab0 elements.
struct StringArray_931ab0 : HeapAllocator_931ab0
{
    FixedString_931ab0* Elements() { return static_cast<FixedString_931ab0*>(data); }

    void ConstructItems(std::uint32_t a_first, std::uint32_t a_count)
    {
        FixedString_931ab0* item = Elements() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) FixedString_931ab0();
            ++item;
        }
    }

    void DestroyItems(std::uint32_t a_first, std::uint32_t a_count)
    {
        FixedString_931ab0* item = Elements() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~FixedString_931ab0();
            ++item;
        }
    }

    bool Resize(std::uint32_t a_newSize)
    {
        bool ok = true;
        if (a_newSize == 0) {
            if (data) {
                DestroyItems(0, size);
            }
        } else if (a_newSize != size) {
            if (a_newSize > capacity) {
                if (capacity == 0) {
                    ok = Allocate(a_newSize, sizeof(FixedString_931ab0));
                } else {
                    ok = Reallocate(a_newSize, size, 0, 0, sizeof(FixedString_931ab0));
                }
                if (ok) {
                    ConstructItems(size, a_newSize - size);
                }
            } else if (a_newSize < size) {
                DestroyItems(a_newSize, size - a_newSize);
            } else {
                ConstructItems(size, a_newSize - size);
            }
        }
        if (ok) {
            size = a_newSize;
        }
        return ok;
    }

    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(StringArray_931ab0) == 0x18, "StringArray_931ab0 size");

// Owns the two serialized arrays and a trailing 32-bit field.
struct Owner_931ab0
{
    std::uint8_t       unk00[0x10];  // 00
    EntryArray_931ab0  entries;      // 10
    StringArray_931ab0 names;        // 28
    std::uint32_t      unk40;        // 40
};
static_assert(offsetof(Owner_931ab0, entries) == 0x10, "Owner_931ab0::entries offset");
static_assert(offsetof(Owner_931ab0, names) == 0x28, "Owner_931ab0::names offset");
static_assert(offsetof(Owner_931ab0, unk40) == 0x40, "Owner_931ab0::unk40 offset");

// Deserialization buffer reading counts, pooled strings, and scalar values.
struct LoadBuffer_931ab0
{
    std::uint32_t LoadCount_637e10();                                                       // callee at 0x637e10, declared only
    void          LoadString_637c30(FixedString_931ab0* a_out);                             // callee at 0x637c30, declared only
    void          LoadDataEndian_637e70(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70, declared only
};

void Function931ab0(Owner_931ab0* a_owner, LoadBuffer_931ab0* a_buffer);  // compared: 0x931ab0
