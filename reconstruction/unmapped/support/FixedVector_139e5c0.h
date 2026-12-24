// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the included wrapper headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there
// FixedVector::heap, count, storage and the names of its functions: GUESS(low)
// ConfigNode, type, unk04, unk08, childCount, children, unk40: GUESS(low) STANDIN; one node of a parsed document
// FindNode_13e6be0, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <vector>

#include "../wrappers/JsonCallbackExtractors.h"
#include "../wrappers/NullCheckedLogForwarders.h"

// The warning's format and its reason; the texts are not reproduced.
extern const char g_fixedVectorWarning_1acf9f0[];
extern const char g_capacityExceeded_1acf9a0[];

// Keeps up to N elements in place and copies them to the heap when more are added.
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

    // Copies the elements held in place to the heap.
    void moveToHeap(std::size_t a_capacity)
    {
        warnCapacityExceeded();
        heap.reserve(a_capacity);
        for (std::size_t i = 0; i < count; ++i)
        {
            heap.insert(heap.end(), local()[i]);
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

// One node of a parsed tree that is searched by a dotted path.
struct ConfigNode
{
    std::uint32_t type;          // 00
    std::uint32_t unk04;         // 04
    std::uint64_t unk08[5];      // 08
    std::size_t childCount;      // 30
    const ConfigNode* children;  // 38
    std::uint64_t unk40;         // 40
};
static_assert(offsetof(ConfigNode, childCount) == 0x30, "ConfigNode::childCount offset");
static_assert(offsetof(ConfigNode, children) == 0x38, "ConfigNode::children offset");
static_assert(sizeof(ConfigNode) == 0x48, "ConfigNode size");

// Finds the node of the given type at a path. Returns 0 on success, else an error code.
int FindNode_13e6be0(const ConfigNode* a_root, const char* a_path, const ConfigNode** a_out, std::uint32_t a_type);  // callee at 0x13e6be0, declared only
