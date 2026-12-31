// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the included wrapper header took function boundaries from CrashLogger's PDB; momusdigital/f4_decomp@ac7151ed as named by the origin check, not opened).
// Code origin: adapted from the merged unmapped/support/FixedVector_139e5c0.h, with the functions that add an item and the kind of list that may not grow; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142620000_f_o2.cpp:833 resembles ~FixedVector (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142580000_a_o2.cpp:981 resembles capacity (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142690000_2_gs.cpp:53 resembles reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); the name, the size and the two numbers after it, as in the names at 0x12ad300 and 0x12ad380
// CanGrow, Unknown2: GUESS(low); the recorded names have 1 and 1 here, and their lists grow. That one of the two numbers makes the choice, that it is the first, and that 0 stands for a list that may not grow are guesses
// FixedVectorHeap, Heap: GUESS(low) STANDIN
// T, N, Allocator, heap, count, storage, local, warnCapacityExceeded, destroyLocal, moveToHeap, emplace_back, push_back, clear, capacity, reserve, begin, end, empty, size, data, item, a_capacity, newCount, args, i, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0: GUESS(low)
// Adapted bodies: warnCapacityExceeded, local, the move to the heap, push_back, clear, capacity and reserve, from FixedVector in unmapped/support/FixedVector_139e5c0.h.
#pragma once

#include <cstddef>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "../wrappers/NullCheckedLogForwarders.h"

// The warning's format and its reason; the texts are not reproduced.
extern const char g_fixedVectorWarning_1acf9f0[];
extern const char g_capacityExceeded_1acf9a0[];

namespace bnet
{
namespace impl
{
// The part of a list that takes over when the places inside are full: a vector, whose functions are passed on.
template <class T, int CanGrow, class Allocator>
class FixedVectorHeap
{
public:
    std::vector<T, Allocator> heap;  // 00

protected:
    bool        empty() const { return heap.empty(); }
    std::size_t size() const { return heap.size(); }
    std::size_t capacity() const { return heap.capacity(); }
    T*          data() { return heap.data(); }
    void        clear() { heap.clear(); }
    void        reserve(std::size_t a_capacity) { heap.reserve(a_capacity); }
    void        push_back(const T& item) { heap.push_back(item); }
    void        push_back(T&& item) { heap.push_back(std::move(item)); }
};

// A list that may not grow has no vector: this part is always empty and has no room to give.
template <class T, class Allocator>
class FixedVectorHeap<T, 0, Allocator>
{
protected:
    bool        empty() const { return true; }
    std::size_t size() const { return 0; }
    std::size_t capacity() const { return 0; }
    T*          data() { return nullptr; }
    void        clear() {}

    // As with a vector, asking for no room does nothing. Asking for any is an error.
    // guess: the kind of error; it is the one that a heap without a free block would give.
    void reserve(std::size_t a_capacity)
    {
        if (a_capacity > 0)
        {
            throw std::bad_alloc();
        }
    }

    // Takes no item; reserve has refused before.
    void push_back(const T&) {}
};

// Keeps up to N items in place. There are two kinds of list, and CanGrow tells them apart.
// When one more item is added to a list that may grow, all items move to a vector, which holds them from then on. Of this kind are the
// lists whose push_back and emplace_back stand in the units with this header, such as those of Value1318ca0 and Element13f4660, and the
// list of flags that Function14261e0 fills.
// A list that may not grow leaves the item out; it begins with its count. Of this kind is the list of countries that
// CountryListBuilder1314070::MakeList makes.
template <class T, std::size_t N, int CanGrow, int Unknown2, class Allocator>
class FixedVector : public FixedVectorHeap<T, CanGrow, Allocator>
{
    using Heap = FixedVectorHeap<T, CanGrow, Allocator>;

public:
    // Starts empty; the places for the items are left as they are.
    FixedVector() :
        count(0)
    {
    }

    // Destroys the items, wherever they are.
    ~FixedVector() { clear(); }

    // The places inside the list.
    T* local() { return reinterpret_cast<T*>(storage); }

    // Writes a warning that the list has outgrown its places.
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

    // Destroys the items held in place.
    void destroyLocal()
    {
        for (std::size_t i = 0; i < count; ++i)
        {
            local()[i].~T();
        }
    }

    // Moves the items held in place to the vector.
    void moveToHeap(std::size_t a_capacity)
    {
        Heap::reserve(a_capacity);
        for (std::size_t i = 0; i < count; ++i)
        {
            Heap::push_back(std::move(local()[i]));
        }
        destroyLocal();
    }

    // Adds an item made from the arguments and returns it. Only for a list that may grow; the other kind may have no place for it.
    template <class... Args>
    T& emplace_back(Args&&... args)
    {
        if (!this->heap.empty())
        {
            this->heap.emplace_back(std::forward<Args>(args)...);
            count = this->heap.size();
            return this->heap.back();
        }
        const std::size_t newCount = count + 1;
        if (newCount > N)
        {
            warnCapacityExceeded();
            this->heap.reserve(newCount);
            for (std::size_t i = 0; i < count; ++i)
            {
                this->heap.push_back(std::move(local()[i]));
            }
            destroyLocal();
            this->heap.emplace_back(std::forward<Args>(args)...);
            count = this->heap.size();
            return this->heap.back();
        }
        T* item = ::new (static_cast<void*>(&local()[newCount - 1])) T(std::forward<Args>(args)...);
        ++count;
        return *item;
    }

    // Adds a copy of the item, if there is a place for it.
    void push_back(const T& item)
    {
        if (!Heap::empty())
        {
            Heap::push_back(item);
            count = Heap::size();
            return;
        }
        const std::size_t newCount = count + 1;
        if (newCount > N)
        {
            if (CanGrow)
            {
                warnCapacityExceeded();
                moveToHeap(newCount);
                Heap::push_back(item);
                count = Heap::size();
            }
            return;
        }
        ::new (static_cast<void*>(&local()[newCount - 1])) T(item);
        ++count;
    }

    // Moves the item into the list, if there is a place for it.
    void push_back(T&& item)
    {
        if (!Heap::empty())
        {
            Heap::push_back(std::move(item));
            count = Heap::size();
            return;
        }
        const std::size_t newCount = count + 1;
        if (newCount > N)
        {
            if (CanGrow)
            {
                warnCapacityExceeded();
                moveToHeap(newCount);
                Heap::push_back(std::move(item));
                count = Heap::size();
            }
            return;
        }
        ::new (static_cast<void*>(&local()[newCount - 1])) T(std::move(item));
        ++count;
    }

    // Destroys all items, wherever they are.
    void clear()
    {
        if (Heap::empty())
        {
            destroyLocal();
        }
        else
        {
            Heap::clear();
        }
        count = 0;
    }

    // How many items the list holds without asking for more memory.
    std::size_t capacity() const { return !Heap::empty() ? Heap::capacity() : N; }

    // Makes room for a known number of items.
    void reserve(std::size_t a_capacity)
    {
        if (a_capacity > capacity())
        {
            Heap::reserve(a_capacity);
        }
    }

    // The first item, in place or in the vector.
    T* begin() { return Heap::empty() ? local() : Heap::data(); }
    // Past the last item.
    T* end() { return begin() + count; }

    std::size_t                                   count;       // 18, or 00 in a list that may not grow
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[N];  // 20, or 08
};
}  // namespace impl
}  // namespace bnet
