// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13079c0, Owner13079c0::Function13079c0, CountedBase13079c0, CountedBase13079c0::Destroy, CountedBase13079c0::DeleteThis, CountedBase13079c0::uses, CountedBase13079c0::weaks, CountedBase13079c0::Incref, CountedBase13079c0::Incwref, CountedBase13079c0::Decwref, CountedBase13079c0::Decref, Target13079c0, Target13079c0::Unk_00, Target13079c0::wptr, SharedPtr13079c0, SharedPtr13079c0::ptr, SharedPtr13079c0::rep, WeakPtr13079c0, WeakPtr13079c0::ptr, WeakPtr13079c0::rep, WeakPtr13079c0::Swap: GUESS(low) STANDIN; shaped like a counted shared/weak pair (guess), only what the code uses is declared
// a_object, a_other, a_ptr, a_self, a_shared, shared, swap, weak: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>
#include <utility>

// guess: a shared control block: a use count and a weak count, with a destroy slot and a delete slot.
class CountedBase13079c0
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

class Target13079c0;

// guess: a pointer and its control block that keeps the object alive.
class SharedPtr13079c0
{
public:
    // Aliasing copy: shares the other's control block (adding a use) and points at a_ptr.
    SharedPtr13079c0(const SharedPtr13079c0& a_other, Target13079c0* a_ptr)
    {
        if (a_other.rep) {
            a_other.rep->Incref();
        }
        ptr = a_ptr;
        rep = a_other.rep;
    }

    // Drops the use held on the control block.
    ~SharedPtr13079c0()
    {
        if (rep) {
            rep->Decref();
        }
    }

    Target13079c0* ptr;  // 00
    CountedBase13079c0* rep;  // 08
};

// guess: a pointer and a control block that does not keep the object alive.
class WeakPtr13079c0
{
public:
    // Weak copy of a shared pointer: adds a weak reference.
    explicit WeakPtr13079c0(const SharedPtr13079c0& a_shared) : ptr(a_shared.ptr), rep(a_shared.rep)
    {
        if (rep) {
            rep->Incwref();
        }
    }

    // Drops the weak reference held on the control block.
    ~WeakPtr13079c0()
    {
        if (rep) {
            rep->Decwref();
        }
    }

    // Exchanges pointer and control block with another weak pointer.
    void Swap(WeakPtr13079c0& a_other)
    {
        std::swap(ptr, a_other.ptr);
        std::swap(rep, a_other.rep);
    }

    Target13079c0* ptr;  // 00
    CountedBase13079c0* rep;  // 08
};

// guess: an object that keeps a weak pointer to itself after the table pointer.
class Target13079c0
{
public:
    virtual void Unk_00();  // 00

    WeakPtr13079c0 wptr;  // 08
};

// A placeholder owner: the compared function is a free function, kept here as a static member.
class Owner13079c0
{
public:
    // When the object exists and its own weak pointer is empty or expired, makes that weak pointer refer to the object through the shared pointer's control block.
    static void Function13079c0(const SharedPtr13079c0& a_self, Target13079c0* a_object);  // compared: 0x13079c0
};