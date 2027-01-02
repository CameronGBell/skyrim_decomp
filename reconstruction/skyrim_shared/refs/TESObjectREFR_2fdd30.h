// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the Fallout 4 sibling decompilation; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:616
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14279b4e0.cpp:124 resembles iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14279b4e0.cpp:125 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_f_f4_mbstarray.cpp:433 resembles BSTSmallArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_f_f4_mbstarray.cpp:434 resembles BSTSmallArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400a0000_4_o2.cpp:197 resembles BSTSmallArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmallArray::const_iterator, BSTSmallArray::iterator, begin, end, Clear, Remove and Erase, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:616 (CC0-1.0), by way of the merged bscore/BSTArray_301750.h
// TESObjectREFR: EXE_RTTI STANDIN; partial view, only the member used here is named
// BSTArrayBase, BSTSmallArrayHeapAllocator, BSTSmallArray, LOADED_REF_DATA, loadedData, _capacity, _local, _data, BSTSmallArrayHeapAllocator::Data, heap, local, _size, data, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// const_iterator, iterator, begin, end, Clear, Remove, Erase, pPtr, apPtr, aRhs, auiIndex, auiCount, aIter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of BSTArray there
// TESForm, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: from the included headers, labelled there
// TimedEntry, entries, remaining, RemoveExpiredEntries, g_secondsSinceLastFrame3275608: GUESS(low)
// a_items, a_to, a_from, a_count, a_elementSize, index, T, Count, InlineBytes, unk00, unk40: GUESS(low)
// followers: GUESS(low); as in the merged bscore/BSTArray_ce0a20.h, whose Remove also counts the elements behind the gap first
// loaded, entry, it: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../forms/TESForm.h"
#include "BSHandleRefObject.h"

// How long the last frame took.
extern float g_secondsSinceLastFrame3275608;  // rva: 0x3275608

// The element count of an engine array. The merged bscore/BSTArray_301750.h has the same classes; its Remove
// counts the elements to move later, the one of the merged bscore/BSTArray_ce0a20.h first, as here.
class BSTArrayBase
{
public:
    // Moves a_count elements from index a_from to index a_to and so closes the gap between them.
    void RemoveElements(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_elementSize);  // callee at 0xce0980

    // How many elements the array holds.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

// The storage of a small array: elements in place, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    // The elements.
    void* data() { return _local ? static_cast<void*>(_data.local) : _data.heap; }

    std::uint32_t _capacity : 31;  // 00
    std::uint32_t _local : 1;
    union Data
    {
        void*         heap;
        std::uint64_t local[InlineBytes / 8];
    } _data;  // 08
};

// An engine array that holds up to Count elements without a heap block.
template <class T, std::size_t Count = 1>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    // A place in the array whose element is only read.
    class const_iterator
    {
    public:
        explicit const_iterator(T* apPtr) : pPtr(apPtr) {}
        const_iterator(const const_iterator& aRhs) : pPtr(aRhs.pPtr) {}
        ~const_iterator() {}

        bool operator!=(const const_iterator& aRhs) const { return pPtr != aRhs.pPtr; }

        T* pPtr;  // 00
    };

    // A place in the array.
    class iterator : public const_iterator
    {
    public:
        explicit iterator(T* apPtr) : const_iterator(apPtr) {}
        ~iterator() {}

        T& operator*() const { return *this->pPtr; }

        // Steps to the next element.
        iterator& operator++()
        {
            ++this->pPtr;
            return *this;
        }
    };

    // The place of the first element, or a null place in an empty array.
    iterator begin() { return iterator(_size == 0 ? nullptr : static_cast<T*>(this->data())); }

    // The place after the last element, or a null place in an empty array.
    iterator end() { return iterator(_size == 0 ? nullptr : static_cast<T*>(this->data()) + _size); }

    // Empties the array and keeps its storage.
    void Clear()
    {
        if (this->data()) {
            _size = 0;
        }
    }

    // Takes a number of elements out, starting at an index.
    void Remove(std::uint32_t auiIndex, std::uint32_t auiCount)
    {
        if (auiCount == _size) {
            Clear();
        } else {
            const std::uint32_t followers = _size - auiIndex - auiCount;
            RemoveElements(this->data(), auiIndex, auiIndex + auiCount, followers, sizeof(T));
            _size -= auiCount;
        }
    }

    // Takes the element at a place out; returns the place of the element that followed it, or a null place once the array is empty.
    iterator Erase(const_iterator aIter)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(aIter.pPtr - static_cast<T*>(this->data()));
        Remove(index, 1);
        if (_size == 0) {
            return iterator(nullptr);
        }
        return iterator(static_cast<T*>(this->data()) + index);
    }
};

// Something that stays with a loaded reference for a while. Partial view.
struct TimedEntry
{
    std::uint64_t unk00;      // 00
    float         remaining;  // 08, in seconds
};
static_assert(sizeof(TimedEntry) == 0x10, "TimedEntry size");

// What a reference has while it is loaded. Partial view: the members after the entries are left out.
struct LOADED_REF_DATA
{
    BSTSmallArray<TimedEntry*> entries;  // 00
};

// An object placed in the world. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    void RemoveExpiredEntries();  // compared: 0x2fdd30

    std::uint8_t     unk40[0x28];  // 40
    LOADED_REF_DATA* loadedData;   // 68
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR::loadedData offset");
