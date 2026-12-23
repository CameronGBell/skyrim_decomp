// Source exposure: mixed (the pinned image listing; type names of the image and of CrashLogger's PDB, through unmapped/support/FixedString_1349f30.h, unmapped/support/StdAllocator.h and unmapped/support/FreeLessHeap_13e35f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the string class is that of unmapped/support/FixedString_1349f30.h.
// bnet::impl::FixedString: from unmapped/support/FixedString_1349f30.h, labelled there
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
// bnet::FreeLessHeap: from unmapped/support/FreeLessHeap_13e35f0.h, labelled there
// ParsedText_14465e0, text, root, parsed: GUESS(low) STANDIN; the names follow what the function that parses the text does with the object
// Value14465e0, type, contents, SetAllocator, Contents14465e0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, allocator: GUESS(low) STANDIN; how the members of a value belong together is a guess
// BoundAllocator_14465e0, heap: GUESS(low) STANDIN; that it is an allocator is a guess, and so are its copy constructor and its destructor (the evidence stands beside the class)
// a_text, a_count, a_allocator, a_other: GUESS(low)
// std::int32_t, std::size_t, std::uint64_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"
#include "FreeLessHeap_13e35f0.h"
#include "StdAllocator.h"

// guess: an allocator. It takes memory from a heap that it does not own; the functions that hand out memory are not declared here.
// guess: it has a copy constructor and a destructor of its own. In the pinned image the compared constructor sets a place of its own
// aside for a copy of the allocator, which it would not need for a class that is copied as plain data.
class BoundAllocator_14465e0
{
public:
    // Starts without a heap.
    BoundAllocator_14465e0() :
        heap(nullptr)
    {
    }

    // Uses the heap of a_other.
    BoundAllocator_14465e0(const BoundAllocator_14465e0& a_other) :
        heap(a_other.heap)
    {
    }

    // Leaves the heap alone.
    ~BoundAllocator_14465e0() {}

    bnet::FreeLessHeap* heap;  // 00
};

// guess: what a value holds. Which of the members are in use depends on the type of the value.
struct Contents14465e0
{
    // Starts with everything zero and an allocator without a heap.
    Contents14465e0() :
        unk00(0),
        unk08(0),
        unk10(0),
        unk18(0),
        unk20(0),
        unk28(0),
        unk30(0)
    {
    }

    std::uint64_t          unk00;      // 00
    std::uint64_t          unk08;      // 08
    std::uint64_t          unk10;      // 10
    std::uint64_t          unk18;      // 18
    std::uint64_t          unk20;      // 20
    std::uint64_t          unk28;      // 28
    std::uint64_t          unk30;      // 30
    BoundAllocator_14465e0 allocator;  // 38
};

// guess: a value that stands in a text; it can hold further values.
class Value14465e0
{
public:
    // Starts with type 1 and nothing in it.
    Value14465e0() :
        type(1)
    {
    }

    // Sets where the further values get their memory. guess: the allocator is passed by value; the copy named beside its class is this one.
    void SetAllocator(BoundAllocator_14465e0 a_allocator)
    {
        contents.allocator = a_allocator;
    }

    std::int32_t    type;      // 00
    Contents14465e0 contents;  // 08
};
static_assert(sizeof(Value14465e0) == 0x48, "Value14465e0 size");

// guess: a text and the value that stands in it, which is worked out later by a function of its own.
class ParsedText_14465e0
{
public:
    // Copies a_count characters of a_text and does not parse them yet. The values will get their memory from a_allocator.
    ParsedText_14465e0(const char* a_text, std::size_t a_count, const BoundAllocator_14465e0& a_allocator);  // compared: 0x14465e0

    bnet::impl::FixedString<6000, 1, 1, bnet::impl::StdAllocator<char>> text;  // 0000
    Value14465e0 root;    // 1790
    bool         parsed;  // 17D8
};
static_assert(offsetof(ParsedText_14465e0, root) == 0x1790, "ParsedText_14465e0::root offset");
static_assert(offsetof(ParsedText_14465e0, parsed) == 0x17D8, "ParsedText_14465e0::parsed offset");
