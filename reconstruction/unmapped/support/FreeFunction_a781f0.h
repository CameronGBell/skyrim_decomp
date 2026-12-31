// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona781f0, String_a781f0, Key_a781f0, FixedString_a781f0, Record_a781f0, HeapAlloc_a781f0, ArrayBase_a781f0, Array_a781f0, Owner_a781f0, Set_10d710, Text, GetKey, MoveItems, Clear, RemoveAt, Data, data00, size08, capacity0A, id00, unk04, str08, str18, name00, name08, key10, capacity08, size00, unk00, records18, a_other, a_rhs, a_text, a_len, a_buffer, a_to, a_from, a_count, a_itemSize, a_index, a_self, a_key: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

// Heap-backed string copied via 0x10d710 and released via 0x10d6a0.
struct String_a781f0
{
    String_a781f0() :
        data00(nullptr),
        size08(0u),
        capacity0A(0u)
    {}

    String_a781f0(const String_a781f0& a_other) :
        data00(nullptr),
        size08(0u),
        capacity0A(0u)
    {
        Set_10d710(a_other.Text(), 0u);
    }

    ~String_a781f0();  // callee at 0x10d6a0

    // Returns the underlying buffer or an empty string when null.
    const char* Text() const
    {
        // literal: OBSERVED; empty string
        return data00 != nullptr ? data00 : "";
    }

    // Case-insensitive comparison against a C string.
    bool operator==(const char* a_rhs) const
    {
        const char* const lhs = Text();
        if (a_rhs != nullptr) {
            if (_stricmp(lhs, a_rhs) == 0) {
                return true;
            }
        } else if (data00 == nullptr) {
            return true;
        }
        return false;
    }

    bool Set_10d710(const char* a_text, std::uint32_t a_len);  // callee at 0x10d710

    char*         data00;      // 00
    std::uint16_t size08;      // 08
    std::uint16_t capacity0A;  // 0A
};
static_assert(offsetof(String_a781f0, size08) == 0x08, "String_a781f0::size08 offset");
static_assert(sizeof(String_a781f0) == 0x10, "String_a781f0 size");

// Composite lookup key with numeric id and two heap strings.
struct Key_a781f0
{
    Key_a781f0(const Key_a781f0&) = default;
    ~Key_a781f0();  // callee at 0x125ad10

    // Compares the primary string case-insensitively and the numeric id.
    bool operator==(const Key_a781f0& a_other) const
    {
        return str08 == a_other.str08.Text() && id00 == a_other.id00;
    }

    std::uint32_t id00;   // 00
    std::uint32_t unk04;  // 04
    String_a781f0 str08;  // 08
    String_a781f0 str18;  // 18
};
static_assert(offsetof(Key_a781f0, unk04) == 0x04, "Key_a781f0::unk04 offset");
static_assert(offsetof(Key_a781f0, str08) == 0x08, "Key_a781f0::str08 offset");
static_assert(offsetof(Key_a781f0, str18) == 0x18, "Key_a781f0::str18 offset");
static_assert(sizeof(Key_a781f0) == 0x28, "Key_a781f0 size");

// Interned string handle released via 0xeb1100.
struct FixedString_a781f0
{
    ~FixedString_a781f0();  // callee at 0xeb1100

    const char* data00;  // 00
};
static_assert(sizeof(FixedString_a781f0) == 0x08, "FixedString_a781f0 size");

// Heap-allocated record owning two interned names and a lookup key.
struct Record_a781f0
{
    // Returns a copy of this record's lookup key.
    Key_a781f0 GetKey() const { return key10; }

    FixedString_a781f0 name00;  // 00
    FixedString_a781f0 name08;  // 08
    Key_a781f0         key10;   // 10
};
static_assert(offsetof(Record_a781f0, name08) == 0x08, "Record_a781f0::name08 offset");
static_assert(offsetof(Record_a781f0, key10) == 0x10, "Record_a781f0::key10 offset");
static_assert(sizeof(Record_a781f0) == 0x38, "Record_a781f0 size");

// Heap buffer header for the pointer array.
struct HeapAlloc_a781f0
{
    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
};
static_assert(offsetof(HeapAlloc_a781f0, capacity08) == 0x08, "HeapAlloc_a781f0::capacity08 offset");
static_assert(sizeof(HeapAlloc_a781f0) == 0x10, "HeapAlloc_a781f0 size");

// Shared array size and element-shift helper.
struct ArrayBase_a781f0
{
    void MoveItems(void* a_buffer, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count,
        std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size00;  // 00
};

// Dynamic array of record pointers.
struct Array_a781f0 : HeapAlloc_a781f0, ArrayBase_a781f0
{
    // Returns typed pointer to the array buffer.
    Record_a781f0** Data() const { return static_cast<Record_a781f0**>(data00); }

    // Indexes into the array buffer.
    Record_a781f0*& operator[](std::uint32_t a_index) { return Data()[a_index]; }

    // Clears element count without freeing the backing buffer.
    void Clear()
    {
        if (data00 != nullptr) {
            size00 = 0u;
        }
    }

    // Removes the element at a_index, shifting trailing pointers down.
    void RemoveAt(std::uint32_t a_index)
    {
        if (size00 == 1u) {
            Clear();
        } else {
            MoveItems(data00, a_index, a_index + 1u, size00 - a_index - 1u, sizeof(Record_a781f0*));
            --size00;
        }
    }
};
static_assert(offsetof(Array_a781f0, size00) == 0x10, "Array_a781f0::size00 offset");

// Container owning the array of records at offset 0x18.
struct Owner_a781f0
{
    std::uint8_t unk00[0x18];  // 00
    Array_a781f0 records18;    // 18
};
static_assert(offsetof(Owner_a781f0, records18) == 0x18, "Owner_a781f0::records18 offset");

// Finds the first record matching a_key, deletes it, and removes it from the array.
void Functiona781f0(Owner_a781f0* a_self, Key_a781f0 a_key);
