// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function117acc0, RefObj_117acc0, SmartPtr_117acc0, Value_117acc0, KeyStr_117acc0, Node_117acc0, Entry_117acc0, Table_117acc0, Set_117acc0: GUESS(low) STANDIN
// AddRef_cf31e0, Release_cf3250, CheckExpand_117b390, GetEntry, ptr, handler, extra08, key, val, handle, nextInChain, hashValue, value, entryCount, sizeMask, table, a_other, a_val, a_next, a_index, a_memAddr, a_self, a_key, a_hashValue, index, naturalEntry, blankIndex, blankEntry, collidedIndex, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct RefObj_117acc0
{
    void AddRef_cf31e0();   // callee: 0xcf31e0
    void Release_cf3250();  // callee: 0xcf3250
};

struct SmartPtr_117acc0
{
    // Copies the reference-counted pointer, retaining the pointee when present.
    SmartPtr_117acc0(const SmartPtr_117acc0& a_other)
    {
        if (a_other.ptr) {
            a_other.ptr->AddRef_cf31e0();
        }
        ptr = a_other.ptr;
    }

    // Releases the retained pointee when present.
    ~SmartPtr_117acc0()
    {
        if (ptr) {
            ptr->Release_cf3250();
        }
    }

    // Replaces the stored reference-counted pointer.
    SmartPtr_117acc0& operator=(const SmartPtr_117acc0& a_other)
    {
        if (a_other.ptr) {
            a_other.ptr->AddRef_cf31e0();
        }
        if (ptr) {
            ptr->Release_cf3250();
        }
        ptr = a_other.ptr;
        return *this;
    }

    RefObj_117acc0* ptr;  // 00
};
static_assert(sizeof(SmartPtr_117acc0) == 0x08, "SmartPtr_117acc0 size");

struct Value_117acc0
{
    SmartPtr_117acc0 handler;  // 00
    std::uint64_t    extra08;  // 08
};
static_assert(offsetof(Value_117acc0, extra08) == 0x08, "Value_117acc0::extra08 offset");
static_assert(sizeof(Value_117acc0) == 0x10, "Value_117acc0 size");

struct KeyStr_117acc0
{
    KeyStr_117acc0(const KeyStr_117acc0& a_other);             // callee: 0xcfc640
    KeyStr_117acc0& operator=(const KeyStr_117acc0& a_other);  // callee: 0xcfd1f0
    ~KeyStr_117acc0();                                         // callee: 0x120690

    std::uint64_t handle;  // 00
};
static_assert(sizeof(KeyStr_117acc0) == 0x08, "KeyStr_117acc0 size");

struct Node_117acc0
{
    KeyStr_117acc0 key;  // 00
    Value_117acc0  val;  // 08
};
static_assert(offsetof(Node_117acc0, val) == 0x08, "Node_117acc0::val offset");
static_assert(sizeof(Node_117acc0) == 0x18, "Node_117acc0 size");

struct Entry_117acc0
{
    Entry_117acc0(const Entry_117acc0& a_other);  // callee: 0x117b030

    // Constructs a table entry with the given chain link and value.
    Entry_117acc0(const Node_117acc0& a_val, std::int64_t a_next) :
        nextInChain(a_next),
        value(a_val)
    {}

    std::int64_t  nextInChain;  // 00
    std::uint64_t hashValue;    // 08
    Node_117acc0  value;        // 10
};
static_assert(offsetof(Entry_117acc0, hashValue) == 0x08, "Entry_117acc0::hashValue offset");
static_assert(offsetof(Entry_117acc0, value) == 0x10, "Entry_117acc0::value offset");
static_assert(sizeof(Entry_117acc0) == 0x28, "Entry_117acc0 size");

struct Table_117acc0
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;    // 08
};
static_assert(offsetof(Table_117acc0, sizeMask) == 0x08, "Table_117acc0::sizeMask offset");
static_assert(sizeof(Table_117acc0) == 0x10, "Table_117acc0 size");

struct Set_117acc0
{
    void CheckExpand_117b390(void* a_memAddr);  // callee: 0x117b390

    // Returns the entry at the given slot index following the table header.
    Entry_117acc0& GetEntry(std::uint64_t a_index)
    {
        return reinterpret_cast<Entry_117acc0*>(table + 1)[a_index];
    }

    Table_117acc0* table;  // 00
};

void Function117acc0(Set_117acc0* a_self, void* a_memAddr, const Node_117acc0& a_key, std::uint64_t a_hashValue);  // compared: 0x117acc0
