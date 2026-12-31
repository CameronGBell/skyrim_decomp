// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; all names are inferred guesses.
// SPDX-License-Identifier: CC0-1.0
// HeapHandle1343410, HeapHandle1343410::heap, TextSpan1343410, TextSpan1343410::Compare, TextSpan1343410::text, TextSpan1343410::length, TreeElement1343410::kind, TreeElement1343410::name, TreeElement1343410::value, TreeElement1343410::heap, a_other: GUESS(low)
// Heap1343410, Heap1343410::Slot00, Heap1343410::Free, TreeElement1343410, TreeElement1343410::children, TreeArray1343410, TreeArray1343410::DestroyElement, TreeArray1343410::heap, TreeArray1343410::count, TreeArray1343410::data, a_ptr, a_elem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heap1343410
{
public:
    virtual void Slot00();           // 00
    virtual void Free(void* a_ptr);  // 01 (0x08)
};

// Says from which heap an owner takes its memory.
struct HeapHandle1343410
{
    // Reaches the heap behind the handle.
    Heap1343410* operator->() const { return heap; }

    Heap1343410* heap;  // 00
};

// A piece of a longer text that somebody else owns.
class TextSpan1343410
{
public:
    // Copies the pointer and the length, not the characters.
    TextSpan1343410(const TextSpan1343410& a_other);
    // Copies the pointer and the length, not the characters.
    TextSpan1343410& operator=(const TextSpan1343410& a_other);
    // Below, equal to or above zero, as this text comes before a_other, equals it or comes after it.
    int Compare(const TextSpan1343410& a_other) const;

    const char* text;    // 00
    std::size_t length;  // 08
};

struct TreeElement1343410;

class TreeArray1343410
{
public:
    // Takes over the elements of a_other, which is empty afterwards.
    TreeArray1343410(TreeArray1343410&& a_other);
    // Takes over the elements of a_other. The elements this array had are not destroyed.
    TreeArray1343410& operator=(TreeArray1343410&& a_other);

    // Destroys every child array recursively, frees the backing buffer, and clears count and pointer.
    ~TreeArray1343410();  // compared: 0x1343410

    static void DestroyElement(TreeElement1343410* a_elem);

    HeapHandle1343410   heap;   // 00
    std::size_t         count;  // 08
    TreeElement1343410* data;   // 10
};
static_assert(sizeof(TreeArray1343410) == 0x18, "TreeArray1343410 size");
static_assert(offsetof(TreeArray1343410, count) == 0x08, "TreeArray1343410::count offset");
static_assert(offsetof(TreeArray1343410, data) == 0x10, "TreeArray1343410::data offset");

// One value of a parsed text: its name, its own text and the values inside it.
struct TreeElement1343410
{
    std::uint32_t     kind;      // 00
    TextSpan1343410   name;      // 08
    TextSpan1343410   value;     // 18
    TreeArray1343410  children;  // 28
    HeapHandle1343410 heap;      // 40, given on to children and to each of its elements
};
static_assert(sizeof(TreeElement1343410) == 0x48, "TreeElement1343410 size");
static_assert(offsetof(TreeElement1343410, children) == 0x28, "TreeElement1343410::children offset");

inline void TreeArray1343410::DestroyElement(TreeElement1343410* a_elem)
{
    if (a_elem != nullptr)
    {
        a_elem->children.~TreeArray1343410();
    }
}
