// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a table-entry removal routine that looks up a reference-counted group, erases a matching item by ID, and removes the group key if the array becomes empty.
// Function9c8bb0, ItemObj_9c8bb0, ItemPtr_9c8bb0, Entry_9c8bb0, ArrayBase_9c8bb0, ItemArray_9c8bb0, SubObj_9c8bb0, Group_9c8bb0, GroupPtr_9c8bb0, Table_9c8bb0, Owner_9c8bb0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ItemObj_9c8bb0 {
    virtual ~ItemObj_9c8bb0();

    long refCount08;
};

static_assert(offsetof(ItemObj_9c8bb0, refCount08) == 0x08, "ItemObj_9c8bb0::refCount08 offset");

struct ItemPtr_9c8bb0 {
    ~ItemPtr_9c8bb0() {
        ItemObj_9c8bb0* const p = ptr00;
        if (p) {
            // Decrement the item reference count atomically.
            if (_InterlockedExchangeAdd(&p->refCount08, -1) == 1) {
                delete p;
            }
        }
    }

    ItemObj_9c8bb0* ptr00;
};

static_assert(sizeof(ItemPtr_9c8bb0) == 0x08, "ItemPtr_9c8bb0 size");

struct Entry_9c8bb0 {
    std::uint32_t id00;
    ItemPtr_9c8bb0 obj08;
};

static_assert(offsetof(Entry_9c8bb0, obj08) == 0x08, "Entry_9c8bb0::obj08 offset");
static_assert(sizeof(Entry_9c8bb0) == 0x10, "Entry_9c8bb0 size");

struct ArrayBase_9c8bb0 {
    void Shift(void* a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_count, std::uint32_t a_elemSize);

    std::uint32_t size00;
};

static_assert(sizeof(ArrayBase_9c8bb0) == 0x04, "ArrayBase_9c8bb0 size");

struct ItemArray_9c8bb0 {
    ~ItemArray_9c8bb0();

    void EraseAt(std::uint32_t a_index) {
        if (base10.size00 == 1u) {
            if (data00) {
                data00[0].~Entry_9c8bb0();
                base10.size00 = 0u;
            }
        } else {
            data00[a_index].~Entry_9c8bb0();
            base10.Shift(data00, a_index, a_index + 1u, base10.size00 - a_index - 1u, static_cast<std::uint32_t>(sizeof(Entry_9c8bb0)));
            --base10.size00;
        }
    }

    Entry_9c8bb0* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    ArrayBase_9c8bb0 base10;
    std::uint32_t unk14;
};

static_assert(offsetof(ItemArray_9c8bb0, base10) == 0x10, "ItemArray_9c8bb0::base10 offset");
static_assert(sizeof(ItemArray_9c8bb0) == 0x18, "ItemArray_9c8bb0 size");

struct SubObj_9c8bb0 {
    ~SubObj_9c8bb0();

    std::uint64_t unk00;
    std::uint8_t unk08[0x28];
};

static_assert(sizeof(SubObj_9c8bb0) == 0x30, "SubObj_9c8bb0 size");

struct Group_9c8bb0 {
    long refCount00;
    std::uint32_t unk04;
    ItemArray_9c8bb0 items08;
    std::uint64_t unk20;
    SubObj_9c8bb0 sub28;
};

static_assert(offsetof(Group_9c8bb0, items08) == 0x08, "Group_9c8bb0::items08 offset");
static_assert(offsetof(Group_9c8bb0, sub28) == 0x28, "Group_9c8bb0::sub28 offset");
static_assert(sizeof(Group_9c8bb0) == 0x58, "Group_9c8bb0 size");

struct GroupPtr_9c8bb0 {
    GroupPtr_9c8bb0()
        : ptr00(nullptr) {}

    ~GroupPtr_9c8bb0() {
        if (ptr00) {
            // Decrement the shared group reference count atomically.
            if (_InterlockedExchangeAdd(&ptr00->refCount00, -1) == 1) {
                Group_9c8bb0* const p = ptr00;
                p->~Group_9c8bb0();
                ::operator delete(p, sizeof(Group_9c8bb0));
            }
        }
    }

    Group_9c8bb0* operator->() const {
        return ptr00;
    }

    Group_9c8bb0* ptr00;
};

static_assert(sizeof(GroupPtr_9c8bb0) == 0x08, "GroupPtr_9c8bb0 size");

struct Table_9c8bb0 {
    bool Lookup(const std::uint32_t& a_key, GroupPtr_9c8bb0& a_out);
    void Remove(const std::uint32_t& a_key);

    std::uint64_t unk00;
};

struct Owner_9c8bb0 {
    std::uint64_t unk00;
    Table_9c8bb0 table08;
};

static_assert(offsetof(Owner_9c8bb0, table08) == 0x08, "Owner_9c8bb0::table08 offset");

void Function9c8bb0(Owner_9c8bb0* a_self, std::uint32_t a_key, std::uint32_t a_target);
