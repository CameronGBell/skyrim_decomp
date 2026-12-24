// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13079c0 (unmapped/support/Owner13079c0_13079c0): source copied, names replaced by placeholders.
// Owner138e6e0, Owner138e6e0::Function138e6e0, CountedBase138e6e0, CountedBase138e6e0::Destroy, CountedBase138e6e0::DeleteThis, CountedBase138e6e0::uses, CountedBase138e6e0::weaks, CountedBase138e6e0::Incref, CountedBase138e6e0::Incwref, CountedBase138e6e0::Decwref, CountedBase138e6e0::Decref, Target138e6e0, Target138e6e0::Unk_00, Target138e6e0::wptr, SharedPtr138e6e0, SharedPtr138e6e0::ptr, SharedPtr138e6e0::rep, WeakPtr138e6e0, WeakPtr138e6e0::ptr, WeakPtr138e6e0::rep, WeakPtr138e6e0::Swap: GUESS(low) STANDIN; shaped like a counted shared/weak pair (guess), only what the code uses is declared
// a_object, a_other, a_ptr, a_self, a_shared, shared, swap, weak: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>
#include <utility>

// guess: a shared control block: a use count and a weak count, with a destroy slot and a delete slot.
class CountedBase138e6e0
{
public:
    virtual void Destroy();     // 00
    virtual void DeleteThis();  // 01

    // Adds a use.
    void Incref() { _InterlockedIncrement(&uses); }  // atomic count of owners
    // Adds a weak reference.
    void Incwref() { _InterlockedIncrement(&weaks); }  // atomic count of weak references
    // Drops a weak reference; deletes the block when it was the last.
    void Decwref()
    {
        if (_InterlockedDecrement(&weaks) == 0) {  // atomic count of weak references
            DeleteThis();
        }
    }
    // Drops a use; destroys the owned object and drops the shared weak reference when it was the last.
    void Decref()
    {
        if (_InterlockedDecrement(&uses) == 0) {  // atomic count of owners
            Destroy();
            Decwref();
        }
    }

    long uses;   // 08
    long weaks;  // 0C
};

class Target138e6e0;

// guess: a pointer and its control block that keeps the object alive.
class SharedPtr138e6e0
{
public:
    // Aliasing copy: shares the other's control block (adding a use) and points at a_ptr.
    SharedPtr138e6e0(const SharedPtr138e6e0& a_other, Target138e6e0* a_ptr)
    {
        if (a_other.rep) {
            a_other.rep->Incref();
        }
        ptr = a_ptr;
        rep = a_other.rep;
    }

    // Drops the use held on the control block.
    ~SharedPtr138e6e0()
    {
        if (rep) {
            rep->Decref();
        }
    }

    Target138e6e0* ptr;  // 00
    CountedBase138e6e0* rep;  // 08
};

// guess: a pointer and a control block that does not keep the object alive.
class WeakPtr138e6e0
{
public:
    // Weak copy of a shared pointer: adds a weak reference.
    explicit WeakPtr138e6e0(const SharedPtr138e6e0& a_shared) : ptr(a_shared.ptr), rep(a_shared.rep)
    {
        if (rep) {
            rep->Incwref();
        }
    }

    // Drops the weak reference held on the control block.
    ~WeakPtr138e6e0()
    {
        if (rep) {
            rep->Decwref();
        }
    }

    // Exchanges pointer and control block with another weak pointer.
    void Swap(WeakPtr138e6e0& a_other)
    {
        std::swap(ptr, a_other.ptr);
        std::swap(rep, a_other.rep);
    }

    Target138e6e0* ptr;  // 00
    CountedBase138e6e0* rep;  // 08
};

// guess: an object that keeps a weak pointer to itself after the table pointer.
class Target138e6e0
{
public:
    virtual void Unk_00();  // 00

    WeakPtr138e6e0 wptr;  // 08
};

// A placeholder owner: the compared function is a free function, kept here as a static member.
class Owner138e6e0
{
public:
    // When the object exists and its own weak pointer is empty or expired, makes that weak pointer refer to the object through the shared pointer's control block.
    static void Function138e6e0(const SharedPtr138e6e0& a_self, Target138e6e0* a_object);  // compared: 0x138e6e0
};