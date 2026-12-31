// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIntrusiveRefCounted: EXE_RTTI STANDIN; only what these functions need is declared
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// PathingItem, PathingOwner11eaa10: GUESS(low) STANDIN; only what these functions need is declared
// BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, BSTSmartPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk04, GetItem, unk00, item: GUESS(low); offsets and sizes are from the listing
// BSIntrusiveRefCounted::refCount, BSTSmartPointer::ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled with a leading underscore there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (found by the origin check after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142743640.cpp:41 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A count of the holders of an object.
class BSIntrusiveRefCounted
{
public:
    std::uint32_t IncRef() { return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount)); }  // atomic: other threads hold the object too
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }  // atomic: other threads hold the object too

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
    std::uint32_t unk04;     // 04
};

// Shares an object with other holders; the last one deletes it.
template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_object) : ptr(a_object) {}
    BSTSmartPointer(const BSTSmartPointer& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }
    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs.ptr != ptr) {
            T* const old = ptr;
            T* const shared = a_rhs.ptr;
            if (shared) {
                shared->IncRef();
            }
            ptr = shared;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }
    T* get() const { return ptr; }

    T* ptr;  // 00
};

// guess: the object that is shared
class PathingItem : public BSIntrusiveRefCounted
{
public:
    virtual ~PathingItem();
};

class PathingOwner11eaa10
{
public:
    bool                         GetItem(BSTSmartPointer<PathingItem>& a_out) const;
    BSTSmartPointer<PathingItem> GetItem() const { return item; }

    std::uint8_t                 unk00[0x28];  // 00
    BSTSmartPointer<PathingItem> item;         // 28
};
