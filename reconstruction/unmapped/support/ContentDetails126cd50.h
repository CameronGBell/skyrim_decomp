// Source exposure: mixed (the pinned image listing and CrashLogger PDB information through project headers).
// Code origin: adapted from the merged project units named below and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentDetails126cd50, Content126cd50, Vector126cd50, List126cd50, CopyEntry126cd50, Clear, Assign, first, last, endStorage, a_other, count, room, heap, groups, items: GUESS(low) STANDIN; inferred from the operations and layout
// Obj134f4e0, TextRecord126d710, TextRecord12638b0, TextRecord12637c0, Function12638b0, Item126c5e0: declared and labelled in the included headers.
// Adapted bodies: ContentDetails126cd50 layout from unmapped/support/ContentDetails_13500f0.h and List126cd50 copy from unmapped/support/ListPair_1345ec0.h (this project, CC0-1.0).
#pragma once

#include <array>
#include <new>
#include <type_traits>

#include "../buffers/TextRecord126d710.h"
#include "Item126c5e0.h"
#include "Obj134d980_134d980.h"
#include "TextRecord1263460.h"

struct Content126cd50 : Obj134f4e0
{
    Content126cd50(const Content126cd50&);  // callee at 0x126cf30
    ~Content126cd50();  // callee at 0x126eab0
};

// The copies of the four vector types are separate functions in the image.
template <class T>
struct Vector126cd50
{
    Vector126cd50(const Vector126cd50&);
    ~Vector126cd50();
    void Assign(const T*, const T*, std::forward_iterator_tag);

    // Copy the other vector's range, keeping our own storage on self-assignment.
    Vector126cd50& operator=(const Vector126cd50& a_other)
    {
        if (this != &a_other) {
            Assign(a_other.first, a_other.last, std::forward_iterator_tag());
        }
        return *this;
    }

    T* first;
    T* last;
    T* endStorage;
};

inline void CopyEntry126cd50(void* a_place, const TextRecord126d710& a_value)
{
    new (a_place) TextRecord126d710(a_value);
}

inline void CopyEntry126cd50(void* a_place, const TextRecord12638b0& a_value)
{
    Function12638b0(a_place, a_value);
}

template <class T>
struct List126cd50
{
    // The vector is copied once at construction, then cleared and assigned again.
    List126cd50(const List126cd50& a_other) :
        heap(a_other.heap),
        count(0)
    {
        Clear();
        heap = a_other.heap;
        if (a_other.heap.first == a_other.heap.last) {
            for (std::size_t i = 0; i < a_other.count; ++i) {
                CopyEntry126cd50(&room[i], *reinterpret_cast<const T*>(&a_other.room[i]));
            }
        }
        count = a_other.count;
    }

    ~List126cd50();
    // Both list clears only destroy elements and reset the stored counts.
    // noexcept: the entry vector's unwind state starts at Assign, after Clear.
    void Clear() noexcept;  // callees at 0x1274700 and 0x1274840

    Vector126cd50<T> heap;
    std::size_t count;
    std::aligned_storage_t<sizeof(T), alignof(T)> room[12];
};

struct ContentDetails126cd50
{
    ContentDetails126cd50(const ContentDetails126cd50& a_other);

    Content126cd50 content;
    TextRecord126d710 entry;
    List126cd50<TextRecord126d710> entries;
    List126cd50<TextRecord12638b0> rows;
    std::array<Vector126cd50<TextRecord12637c0>, 12> groups;
    Vector126cd50<Item126c5e0> items;
    std::uint64_t unkAB50;
};
static_assert(offsetof(ContentDetails126cd50, entries) == 0x5CF8, "entry list offset");
static_assert(offsetof(ContentDetails126cd50, rows) == 0xA0F8, "row list offset");
static_assert(offsetof(ContentDetails126cd50, groups) == 0xAA18, "group array offset");
static_assert(sizeof(ContentDetails126cd50) == 0xAB58, "content details size");
