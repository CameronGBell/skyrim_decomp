// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner9b5c20, RefCounted9b5c20, ScatterTable9b5c20, Map9b5c20, SharedPtr9b5c20, SharedTable9b5c20, Table, Value9b7860, Value9b7790, Value9b7a00, Pair9b7a00: GUESS(low)
// Tag9b7200, Tag9b7100, Tag20bc9ec, GetAt, SetAt, SetAtImpl, Release, GetOrAdd9b5c20, GetOrAdd9b5d90, GetOrAdd9b5ff0, kTableContext: GUESS(low)
// a_key, a_other, a_previous, a_ptr, a_size, a_value, chainEnd, entries, first, freeCount, lastFree, map, old, previous, ptr, refCount, second, sentinel, size, table, table00, table70, tableE0, scope, unk00, pair, unk08, unk18, unk30, unkA0: GUESS(low)
// The merged Table9b7790.h, Table9b7860.h and Table19cb50.h have the lookups of the three tables. Their value types leave out what a new object starts with, so this unit has its own: the count and the inner tables have constructors here.
// Entry9b5c20, lockA0, tableA8, lockD8, Value9b9000, unk10, unk18, a_first, a_second, GetOrAdd9b5ed0, GetStrings9b40a0, GetStrings9b41f0, GetStrings9b4dd0, GetStrings9b4f30, GetStrings9b5090: GUESS(low)
// SetStrings9b3640, SetStrings9b37f0, SetStrings9b48c0, SetStrings9b4a70, SetStrings9b4c20: GUESS(low)
// GetStrings9b4500, GetStrings9b46e0, Value9b8f50, a_subKey: GUESS(low)
// BindingMap9b5c20, Function9b3140, Set, Erase, map38, lock68, unk30, a_object: GUESS(low)
// Block630200: GUESS(low); declared only, from unmapped/support/Block14cc9e0.h
// BSTSmartPointer: from Owner9b5c20_9b3140.h, labelled there; declared only
// Labelled in the header each comes from: MemoryManager: from bscore/MemoryManager.h; MemoryContextScope: from bscore/MemoryContextScope.h; BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_14b8dd0.h; BSFixedString: from bscore/BSFixedString.h; BSFixedStringCS: from bscore/BSFixedStringCS_14dd760.h.
// Entry9b5c20 and Value9b9000 are partial views beside Item_9b9000 and Node_9b9000 (FreeFunction_9b9000.h): those describe the objects for their release, with raw pointers and declared destructors; storing into them needs shared pointers and strings built from BSFixedString. Value9b8f50 is such a view beside SharedPairs9b8f50 (FreeFunction_9b8f50.h).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSFixedStringCS_14dd760.h"
#include "../../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../../bscore/MemoryContextScope.h"
#include "../../bscore/MemoryManager.h"

struct RefCounted9b5c20
{
    RefCounted9b5c20() : refCount(0) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    long refCount;  // 00
};

// A chained hash table; Tag names the type of table.
template <class Tag>
struct ScatterTable9b5c20
{
    ScatterTable9b5c20() : size(0), freeCount(0), lastFree(0), sentinel(&chainEnd), entries(nullptr) {}
    ~ScatterTable9b5c20();

    std::uint32_t unk00;      // 00
    std::uint32_t size;       // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    void*         sentinel;   // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20

    static std::uint32_t chainEnd;  // ends every chain
};

template <class Tag>
struct Map9b5c20
{
    std::uint64_t           unk00;  // 00
    ScatterTable9b5c20<Tag> table;  // 08
};

// Shares an object that has a count of its holders.
template <class T>
class SharedPtr9b5c20
{
public:
    explicit SharedPtr9b5c20(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);  // the count is shared across threads
        }
    }
    ~SharedPtr9b5c20() { Release(ptr); }

    // Shares the new object first, then lets go of the old one.
    SharedPtr9b5c20& operator=(const SharedPtr9b5c20& a_other)
    {
        if (a_other.ptr != ptr) {
            T* const old = ptr;
            if (a_other.ptr) {
                _InterlockedIncrement(&a_other.ptr->refCount);  // the count is shared across threads
            }
            ptr = a_other.ptr;
            Release(old);
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }
    T* operator->() const { return ptr; }

    // Takes the new object before it lets go of the old one.
    SharedPtr9b5c20& operator=(T* a_ptr)
    {
        if (a_ptr != ptr) {
            T* const old = ptr;
            if (a_ptr) {
                _InterlockedIncrement(&a_ptr->refCount);  // the count is shared across threads
            }
            ptr = a_ptr;
            Release(old);
        }
        return *this;
    }

    // Removes one holder; the last one deletes the object.
    static void Release(T* a_ptr) noexcept
    {
        // the count is shared across threads
        if (a_ptr && _InterlockedDecrement(&a_ptr->refCount) == 0) {
            delete a_ptr;
        }
    }

    T* ptr;  // 00
};

struct Tag9b7200;   // the destructor is at 0x9b7200, the end of the chains at 0x20bc9f8
struct Tag9b7100;   // the destructor is at 0x9b7100, the end of the chains at 0x20bc9fc
struct Tag20bc9ec;  // the end of the chains is at 0x20bc9ec

struct Value9b7860 : RefCounted9b5c20
{
    Map9b5c20<Tag9b7200> map;  // 08
};
static_assert(sizeof(Value9b7860) == 0x38, "Value9b7860 size");

struct Value9b7790 : RefCounted9b5c20
{
    Map9b5c20<Tag9b7100> map;  // 08
};
static_assert(sizeof(Value9b7790) == 0x38, "Value9b7790 size");

// Two strings that are shared.
struct Entry9b5c20 : RefCounted9b5c20
{
    Entry9b5c20(const BSFixedString& a_first, const BSFixedString& a_second) : first(a_first), second(a_second) {}

    BSFixedStringCS first;   // 08
    BSFixedStringCS second;  // 10
};
static_assert(sizeof(Entry9b5c20) == 0x18, "Entry9b5c20 size");

// Two entries that start as null.
struct Pair9b7a00
{
    Pair9b7a00() : unk00(nullptr), unk08(nullptr) {}

    SharedPtr9b5c20<Entry9b5c20> unk00;  // 00
    SharedPtr9b5c20<Entry9b5c20> unk08;  // 08
};

// Like the other two values it has no constructor of its own, so a new one is filled with zeros before its members are constructed.
struct Value9b7a00 : RefCounted9b5c20
{
    Pair9b7a00            pair;    // 08
    Map9b5c20<Tag9b7100>  first;   // 18
    Map9b5c20<Tag20bc9ec> second;  // 48
};
static_assert(sizeof(Value9b7a00) == 0x78, "Value9b7a00 size");

// Three shared entries.
struct Value9b9000 : RefCounted9b5c20
{
    SharedPtr9b5c20<Entry9b5c20> unk08;  // 08
    SharedPtr9b5c20<Entry9b5c20> unk10;  // 10
    SharedPtr9b5c20<Entry9b5c20> unk18;  // 18
};
static_assert(sizeof(Value9b9000) == 0x20, "Value9b9000 size");

// Two shared entries.
struct Value9b8f50 : RefCounted9b5c20
{
    SharedPtr9b5c20<Entry9b5c20> unk08;  // 08
    SharedPtr9b5c20<Entry9b5c20> unk10;  // 10
};
static_assert(sizeof(Value9b8f50) == 0x18, "Value9b8f50 size");

// noinline: the original calls 0x9b8f50 for this type.
// noexcept: as the member of the template that this one stands for.
// main compares 0x9b8f50 as Release9b8f50, which views the value as a SharedPairs9b8f50.
template <>
void SharedPtr9b5c20<Value9b8f50>::Release(Value9b8f50* a_ptr) noexcept;  // callee at 0x9b8f50

// noinline: the original calls 0x9b9000 for this type.
template <>
void SharedPtr9b5c20<Value9b9000>::Release(Value9b9000* a_ptr) noexcept;  // callee at 0x9b9000

// noinline: the original calls 0x9b90e0 for this type and has the same code inlined for the other two.
template <>
void SharedPtr9b5c20<Value9b7a00>::Release(Value9b7a00* a_ptr) noexcept;  // callee at 0x9b90e0

// A map from a number to a shared object.
template <class T>
class SharedTable9b5c20
{
public:
    // The chained hash table with the shared objects.
    struct Table
    {
        // Stores a value under a key.
        void SetAt(const std::uint32_t& a_key, const SharedPtr9b5c20<T>& a_value)
        {
            bool previous;
            SetAtImpl(a_key, a_value, previous);
        }

        bool SetAtImpl(const std::uint32_t& a_key, const SharedPtr9b5c20<T>& a_value, bool& a_previous);  // declared only

        std::uint32_t unk00;      // 00
        std::uint32_t size;       // 04
        std::uint32_t freeCount;  // 08
        std::uint32_t lastFree;   // 0C
        void*         sentinel;   // 10
        std::uint64_t unk18;      // 18
        void*         entries;    // 20
    };

    bool GetAt(const std::uint32_t& a_key, SharedPtr9b5c20<T>& a_value) const;  // declared only
    void SetAt(const std::uint32_t& a_key, const SharedPtr9b5c20<T>& a_value) { table.SetAt(a_key, a_value); }

    std::uint64_t unk00;  // 00
    Table         table;  // 08
};
static_assert(sizeof(SharedTable9b5c20<Value9b7860>) == 0x30, "SharedTable9b5c20 size");

struct Block630200;
struct Binding9b3140;
template <class T>
class BSTSmartPointer;

// The table from a number to a binding: eight bytes of its own, then the chained hash table.
class BindingMap9b5c20
{
public:
    // Stores a binding under a number; what was there before is dropped.
    void Set(const std::uint32_t& a_key, const Binding9b3140& a_value)
    {
        bool previous;
        table.SetAtImpl(a_key, a_value, previous);
    }

    // Removes the binding of a number.
    void Erase(const std::uint32_t& a_key);  // callee at 0x9b91a0

    struct Table
    {
        bool SetAtImpl(const std::uint32_t& a_key, const Binding9b3140& a_value, bool& a_previous);  // callee at 0x9b6170

        std::uint32_t unk00;      // 00
        std::uint32_t size;       // 04
        std::uint32_t freeCount;  // 08
        std::uint32_t lastFree;   // 0C
        void*         sentinel;   // 10
        std::uint64_t unk18;      // 18
        void*         entries;    // 20
    };

    std::uint64_t unk00;  // 00
    Table         table;  // 08
};
static_assert(sizeof(BindingMap9b5c20) == 0x30, "BindingMap9b5c20 size");

class Owner9b5c20
{
public:
    // Each hands out the object of a key and makes it first if there is none.
    void GetOrAdd9b5c20(std::uint32_t a_key, SharedPtr9b5c20<Value9b7860>& a_value);  // compared: 0x9b5c20
    void GetOrAdd9b5d90(std::uint32_t a_key, SharedPtr9b5c20<Value9b7a00>& a_value);  // compared: 0x9b5d90
    void GetOrAdd9b5ff0(std::uint32_t a_key, SharedPtr9b5c20<Value9b7790>& a_value);  // compared: 0x9b5ff0

    // Each reads or writes the two strings of one entry of a key's object.
    bool GetStrings9b40a0(std::uint32_t a_key, BSFixedString& a_first, BSFixedString& a_second);                // compared: 0x9b40a0
    bool GetStrings9b41f0(std::uint32_t a_key, BSFixedString& a_first, BSFixedString& a_second);                // compared: 0x9b41f0
    bool GetStrings9b4dd0(std::uint32_t a_key, BSFixedString& a_first, BSFixedString& a_second);                // compared: 0x9b4dd0
    bool GetStrings9b4f30(std::uint32_t a_key, BSFixedString& a_first, BSFixedString& a_second);                // compared: 0x9b4f30
    bool GetStrings9b5090(std::uint32_t a_key, BSFixedString& a_first, BSFixedString& a_second);                // compared: 0x9b5090
    void SetStrings9b3640(std::uint32_t a_key, const BSFixedString& a_first, const BSFixedString& a_second);    // compared: 0x9b3640
    void SetStrings9b37f0(std::uint32_t a_key, const BSFixedString& a_first, const BSFixedString& a_second);    // compared: 0x9b37f0
    void SetStrings9b48c0(std::uint32_t a_key, const BSFixedString& a_first, const BSFixedString& a_second);    // compared: 0x9b48c0
    void SetStrings9b4a70(std::uint32_t a_key, const BSFixedString& a_first, const BSFixedString& a_second);    // compared: 0x9b4a70
    void SetStrings9b4c20(std::uint32_t a_key, const BSFixedString& a_first, const BSFixedString& a_second);    // compared: 0x9b4c20
    void GetOrAdd9b5ed0(std::uint32_t a_key, SharedPtr9b5c20<Value9b9000>& a_value);                            // callee at 0x9b5ed0, declared only

    // Each reads one of the two entries stored under a second key of a key's object.
    bool GetStrings9b4500(std::uint32_t a_key, std::uint32_t a_subKey, BSFixedString& a_first, BSFixedString& a_second);              // compared: 0x9b4500
    bool GetStrings9b46e0(std::uint32_t a_key, std::uint32_t a_subKey, BSFixedString& a_first, BSFixedString& a_second);              // compared: 0x9b46e0

    // Stores an object and two strings under a key, or removes the key.
    void Function9b3140(std::uint32_t a_key, BSTSmartPointer<Block630200>& a_object, BSFixedString& a_first, BSFixedString& a_second);  // compared: 0x9b3140

    SharedTable9b5c20<Value9b7860> table00;      // 00; lookup at 0x9b7860, insert at 0x9b6a90
    std::uint64_t                  unk30;        // 30
    BindingMap9b5c20               map38;        // 38
    BSSpinLock                     lock68;       // 68; guards map38
    SharedTable9b5c20<Value9b7a00> table70;      // 70; lookup at 0x9b7a00, insert at 0x9b6e70
    BSSpinLock                     lockA0;       // A0; guards table70
    SharedTable9b5c20<Value9b9000> tableA8;      // A8
    BSSpinLock                     lockD8;       // D8; guards tableA8
    SharedTable9b5c20<Value9b7790> tableE0;      // E0; lookup at 0x9b7790, insert at 0x9b68a0
};
static_assert(offsetof(Owner9b5c20, table70) == 0x70, "Owner9b5c20::table70 offset");
static_assert(offsetof(Owner9b5c20, tableE0) == 0xE0, "Owner9b5c20::tableE0 offset");
