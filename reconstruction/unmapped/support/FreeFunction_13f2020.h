// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the included wrapper header took function boundaries from CrashLogger's PDB).
// Code origin: adapted from this project's own reconstruction of 0x139e5c0 (unmapped/support/FreeFunction_139e5c0), which was not merged when this was written; it reads the same kind of list with a smaller element.
// SPDX-License-Identifier: CC0-1.0
// FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there
// FixedVector::heap, FixedVector::count, FixedVector::storage and the names of its functions: GUESS(low)
// TextList13f2020, ConfigText, ConfigText::text, ConfigText::length: GUESS(low)
// ConfigNode, ConfigNode::type, ConfigNode::unk04, ConfigNode::unk08, ConfigNode::text, ConfigNode::textLength, ConfigNode::unk28, ConfigNode::childCount, ConfigNode::children, ConfigNode::unk40: GUESS(low)
// Function13f2020, Function13e6be0, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0, a_root, a_path, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "../wrappers/NullCheckedLogForwarders.h"

// The warning's format and its reason; the texts are not reproduced.
extern const char g_fixedVectorWarning_1acf9f0[];  // 0x1acf9f0
extern const char g_capacityExceeded_1acf9a0[];    // 0x1acf9a0

// Keeps up to N elements in place and moves them to the heap when more are added.
template <class T, std::size_t N>
class FixedVector
{
public:
    void clear()
    {
        if (!heap.empty())
        {
            heap.clear();
        }
        count = 0;
    }

    std::size_t capacity() const
    {
        return !heap.empty() ? heap.capacity() : N;
    }

    void reserve(std::size_t a_capacity)
    {
        if (a_capacity > capacity())
        {
            heap.reserve(a_capacity);
        }
    }

    T* local()
    {
        return reinterpret_cast<T*>(storage);
    }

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
    void moveToHeap(std::size_t a_capacity)
    {
        warnCapacityExceeded();
        heap.reserve(a_capacity);
        for (std::size_t i = 0; i < count; ++i)
        {
            heap.insert(heap.end(), std::move(local()[i]));
        }
    }

    void push_back(const T& a_value)
    {
        if (!heap.empty())
        {
            heap.push_back(a_value);
            count = heap.size();
        }
        else
        {
            const std::size_t newCount = count + 1;
            if (newCount > N)
            {
                moveToHeap(newCount);
                heap.push_back(a_value);
                count = heap.size();
            }
            else
            {
                ::new (static_cast<void*>(&local()[newCount - 1])) T(a_value);
                ++count;
            }
        }
    }

    std::vector<T> heap;  // 00
    std::size_t count;    // 18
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
