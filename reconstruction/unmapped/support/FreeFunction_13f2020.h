// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the included wrapper header took function boundaries from CrashLogger's PDB; momusdigital/f4_decomp@ac7151ed as named by the origin check, not opened).
// Code origin: adapted from this project's own reconstruction of 0x139e5c0 (unmapped/support/FixedVector_139e5c0.h); it reads the same kind of list with a smaller element. The constructor, the destructor, begin and end of FixedVector follow bnet::impl::FixedVector in unmapped/support/FixedVector_1404890.h, clear follows unmapped/support/FixedVector1281c90.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142620000_f_o2.cpp:833 resembles ~FixedVector (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142580000_a_o2.cpp:975 resembles clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142580000_a_o2.cpp:981 resembles capacity (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142690000_2_gs.cpp:53 resembles reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142620000_b_gs.cpp:201 resembles begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142620000_b_gs.cpp:202 resembles end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there
// FixedVector::Heap, FixedVector::count, FixedVector::storage, clear, capacity, reserve, local, begin, end, warnCapacityExceeded, moveToHeap, push_back, newCount, a_capacity, a_value: GUESS(low)
// GrowthAllocator, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogConsole_12586a0, LogSinkEn_128c1a0, LogSink_12586e0, gLogChannel_20d5024: from unmapped/support/GrowthAllocator.h and unmapped/wrappers/NullCheckedLogForwarders.h, labelled there
// TextList13f2020, ConfigText, ConfigText::text, ConfigText::length, a_text, a_length, a_other: GUESS(low)
// ConfigNode, ConfigNode::type, ConfigNode::unk04, ConfigNode::unk08, ConfigNode::text, ConfigNode::textLength, ConfigNode::unk28, ConfigNode::childCount, ConfigNode::children, ConfigNode::unk40: GUESS(low)
// Function13f2020, Function13e6be0, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0, a_root, a_path, a_out, a_type, node, child, item, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "../wrappers/NullCheckedLogForwarders.h"
#include "GrowthAllocator.h"

// The warning's format and its reason; the texts are not reproduced.
extern const char g_fixedVectorWarning_1acf9f0[];  // 0x1acf9f0
extern const char g_capacityExceeded_1acf9a0[];    // 0x1acf9a0

// Keeps up to N elements in place and moves them to the heap when more are added; the vector it derives from holds those.
template <class T, std::size_t N>
class FixedVector : private std::vector<T, GrowthAllocator<T>>
{
    using Heap = std::vector<T, GrowthAllocator<T>>;

public:
    // Starts empty; the places for the elements are left as they are.
    FixedVector() :
        count(0)
    {
    }

    // Destroys the elements, also those held in place; the vector then gives its memory back.
    ~FixedVector() { clear(); }

    // Destroys the elements where they are: in place, or in the vector once they have moved there.
    void clear()
    {
        if (Heap::empty())
        {
            for (std::size_t i = 0; i < count; ++i)
            {
                local()[i].~T();
            }
        }
        else
        {
            Heap::clear();
        }
        count = 0;
    }

    std::size_t capacity() const
    {
        return !Heap::empty() ? Heap::capacity() : N;
    }

    void reserve(std::size_t a_capacity)
    {
        if (a_capacity > capacity())
        {
            Heap::reserve(a_capacity);
        }
    }

    T* local()
    {
        return reinterpret_cast<T*>(storage);
    }

    // The first element, in place or in the vector.
    T* begin() { return !Heap::empty() ? Heap::data() : local(); }

    // Past the last element.
    T* end() { return !Heap::empty() ? Heap::data() + count : local() + count; }

    static void warnCapacityExceeded()
    {
        if (!LogFilter_128c360(gLogChannel_20d5024, 3))
        {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3)
            {
                LogConsole_12586a0(3, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0);
            }
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5024))
            {
                LogSink_12586e0(3, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0);
            }
        }
    }

    // Moves the elements held in place to the heap.
    // NOTE: original leaves the moved elements in place and never destroys them; the element type here needs no destructor.
    void moveToHeap(std::size_t a_capacity)
    {
        warnCapacityExceeded();
        Heap::reserve(a_capacity);
        for (std::size_t i = 0; i < count; ++i)
        {
            Heap::insert(Heap::end(), std::move(local()[i]));
        }
    }

    void push_back(const T& a_value)
    {
        if (!Heap::empty())
        {
            Heap::push_back(a_value);
            count = Heap::size();
        }
        else
        {
            const std::size_t newCount = count + 1;
            if (newCount > N)
            {
                moveToHeap(newCount);
                Heap::push_back(a_value);
                count = Heap::size();
            }
            else
            {
                ::new (static_cast<void*>(&local()[newCount - 1])) T(a_value);
                ++count;
            }
        }
    }

    std::size_t count;  // 18, behind the vector
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[N];  // 20
};

// Text held elsewhere: a pointer and a length.
struct ConfigText
{
    ConfigText(const char* a_text, std::size_t a_length) :
        text(a_text),
        length(a_length)
    {}

    ConfigText(const ConfigText& a_other) :
        text(a_other.text),
        length(a_other.length)
    {}

    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(ConfigText) == 0x10, "ConfigText size");

// One node of a parsed tree that is searched by a dotted path.
struct ConfigNode
{
    std::uint32_t type;          // 00
    std::uint32_t unk04;         // 04
    std::uint64_t unk08[2];      // 08
    const char* text;            // 18
    std::size_t textLength;      // 20
    std::uint64_t unk28;         // 28
    std::size_t childCount;      // 30
    const ConfigNode* children;  // 38
    std::uint64_t unk40;         // 40
};
static_assert(offsetof(ConfigNode, text) == 0x18, "ConfigNode::text offset");
static_assert(offsetof(ConfigNode, textLength) == 0x20, "ConfigNode::textLength offset");
static_assert(offsetof(ConfigNode, childCount) == 0x30, "ConfigNode::childCount offset");
static_assert(offsetof(ConfigNode, children) == 0x38, "ConfigNode::children offset");
static_assert(sizeof(ConfigNode) == 0x48, "ConfigNode size");
using TextList13f2020 = FixedVector<ConfigText, 6>;
static_assert(offsetof(TextList13f2020, count) == 0x18, "FixedVector::count offset");
static_assert(offsetof(TextList13f2020, storage) == 0x20, "FixedVector::storage offset");

// Finds the node of the given type at a path. Returns 0 on success, else an error code.
int Function13e6be0(const ConfigNode* a_root, const char* a_path, const ConfigNode** a_out, std::uint32_t a_type);  // 0x13e6be0, declared only

int Function13f2020(const ConfigNode* a_root, const char* a_path, TextList13f2020& a_out);  // compared: 0x13f2020
