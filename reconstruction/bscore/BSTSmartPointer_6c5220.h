// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: declarations and short bodies follow the community headers and the cited siblings; offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:44 (declares BSTSmartPointerGamebryoRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:122 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:48 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:51 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:46 resembles BSTSmartPointerGamebryoRefCount::Acquire (names taken from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:47 resembles BSTSmartPointerGamebryoRefCount::Release (names taken from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_e_f4.cpp:60 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_e_f4.cpp:54 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_f4.cpp:160 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_7_f4.cpp:55 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_f5_mnipoint3.cpp:76 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:472 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:482 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Acquire and Release follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:9 and :14 (MIT)
// BSIntrusiveRefCounted, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, RefManager, _refCount, _ptr, IncRef, DecRef, Acquire, Release, get, reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointerGamebryoRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_object, a_rhs, old: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// The reference count that shared objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // The count is shared across threads.
    void IncRef() { _InterlockedIncrement(&_refCount); }

    // The count is shared across threads.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount)); }

    long _refCount{ 0 };  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// How most shared objects are held: the last holder deletes the object.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(T* a_object) { a_object->IncRef(); }

    static void Release(T* a_object)
    {
        if (a_object->DecRef() == 0)
        {
            delete a_object;
        }
    }
};

// How an object that counts for itself is held, such as one of the scene graph's base class.
template <class T>
struct BSTSmartPointerGamebryoRefCount
{
    static void Acquire(T* a_object) { a_object->IncRefCount(); }
    static void Release(T* a_object) { a_object->DecRefCount(); }
};

// Holds one reference to a shared object.
template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() :
        _ptr(nullptr)
    {}

    // Starts to share the object, if there is one.
    explicit BSTSmartPointer(T* a_object) :
        _ptr(a_object)
    {
        if (a_object)
        {
            RefManager<T>::Acquire(a_object);
        }
    }

    BSTSmartPointer(const BSTSmartPointer& a_rhs) :
        _ptr(a_rhs._ptr)
    {
        if (_ptr)
        {
            RefManager<T>::Acquire(_ptr);
        }
    }

    // Shares the object of a pointer to a derived class.
    template <class Y>
    BSTSmartPointer(const BSTSmartPointer<Y, RefManager>& a_rhs) :
        _ptr(a_rhs.get())
    {
        if (_ptr)
        {
            RefManager<T>::Acquire(_ptr);
        }
    }

    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held)
        {
            RefManager<T>::Release(held);
        }
    }

    // Shares the other pointer's object first, then lets go of the old one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr)
        {
            T* const old = _ptr;
            T* const object = a_rhs._ptr;
            if (object)
            {
                RefManager<T>::Acquire(object);
            }
            _ptr = object;
            if (old)
            {
                RefManager<T>::Release(old);
            }
        }
        return *this;
    }

    // The same for a pointer to a derived class.
    template <class Y>
    BSTSmartPointer& operator=(const BSTSmartPointer<Y, RefManager>& a_rhs)
    {
        T* const object = a_rhs.get();
        T* const old = _ptr;
        if (object)
        {
            RefManager<T>::Acquire(object);
        }
        _ptr = object;
        if (old)
        {
            RefManager<T>::Release(old);
        }
        return *this;
    }

    // Holds another object.
    void reset(T* a_object)
    {
        T* const old = _ptr;
        if (a_object != old)
        {
            if (a_object)
            {
                RefManager<T>::Acquire(a_object);
            }
            _ptr = a_object;
            if (old)
            {
                RefManager<T>::Release(old);
            }
        }
    }

    // Lets go of the object.
    void reset()
    {
        T* const old = _ptr;
        if (old)
        {
            _ptr = nullptr;
            RefManager<T>::Release(old);
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};
