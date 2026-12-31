// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the Fallout 4 sibling named below only by the origin check after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing; the set layout follows the merged NiControllerManager_f4f100.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTSet, NiTObjectSet, NiRefObject, NiPointer, NiControllerSequence, NiControllerManager, _data, _capacity, _size, _refCount, _ptr, DeleteThis, a_rhs, a_array: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiTNewInterface, tempBlendSeqs: CRASHLOGGER_PDB(59818@2026.10.24)
// NewArray: GUESS(low); as in the merged leaves/NiTNewInterface.h
// Add, DeleteArray, Reallocate, a_element, a_count, a_capacity, newData, object, previous, count, i, unk00, unk0C, a_ptr, a_size: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_c_f4.cpp:27 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_1_f4.cpp:1261 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Frees an array block made by new[]; the size counts the stored element count before the block.
void operator delete[](void* a_ptr, std::size_t a_size) noexcept;  // callee at 0x15a7f50

// Partial view: only the slots the release calls.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // volatile: changed only through the interlocked intrinsics, as NiRefObject::_refCount in CommonLibSSE-NG
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiControllerSequence : public NiRefObject
{
};

// Holds one reference on the object it points at.
template <class T>
class NiPointer
{
public:
    // Drops the reference it holds; the last one deletes the object.
    ~NiPointer()
    {
        if (_ptr) {
            // the count is shared across threads, so the release is interlocked
            const long count = _InterlockedDecrement(&_ptr->_refCount);
            if (count == 0) {
                _ptr->DeleteThis();
            }
        }
    }

    // Takes a reference on the new object before it drops the old one.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const previous = _ptr;
        T* const object = a_rhs._ptr;
        if (previous != object) {
            if (object) {
                // other threads may hold references too
                _InterlockedIncrement(&object->_refCount);
            }
            _ptr = object;
            if (previous) {
                // the last release deletes the object
                const long count = _InterlockedDecrement(&previous->_refCount);
                if (count == 0) {
                    previous->DeleteThis();
                }
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

// Allocation policy of an object set: elements are made with new[] and destroyed with delete[].
template <class T>
class NiTNewInterface
{
public:
    static T* NewArray(std::uint32_t a_count);  // callee at 0xf53810 for the sequence pointers

    static void DeleteArray(T* a_array)
    {
        delete[] a_array;
    }
};

// A growing array of values; partial view.
template <class T, class TAlloc>
class NiTSet
{
public:
    // guess: appends a_element, doubling the room of a full set first.
    void Add(const T& a_element);  // compared: 0xf534d0 for the sequence pointer set

    // Moves the elements into a block for a_capacity of them.
    void Reallocate(std::uint32_t a_capacity)
    {
        if (a_capacity != _capacity) {
            T* newData;
            if (a_capacity > 0) {
                newData = TAlloc::NewArray(a_capacity);
                for (std::uint32_t i = 0; i < _size; ++i) {
                    newData[i] = _data[i];
                }
            } else {
                newData = nullptr;
            }
            TAlloc::DeleteArray(_data);
            _data = newData;
            _capacity = a_capacity;
        }
    }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};

template <class T>
class NiTObjectSet : public NiTSet<T, NiTNewInterface<T>>
{
};
static_assert(sizeof(NiTObjectSet<NiPointer<NiControllerSequence>>) == 0x10, "NiTObjectSet size");

// Partial view: only the set of sequences that blend into others.
class NiControllerManager
{
public:
    std::uint8_t                                  unk00[0xB0];    // 00
    NiTObjectSet<NiPointer<NiControllerSequence>> tempBlendSeqs;  // B0
};
static_assert(offsetof(NiControllerManager, tempBlendSeqs) == 0xB0, "NiControllerManager::tempBlendSeqs offset");
