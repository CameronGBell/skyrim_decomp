// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original bodies from the pinned image listing; the intrusive smart pointer assignment follows the community BSTSmartPointer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1230670, RefObject1230670, TryTake, out, value, object, state, ptr, refCount: GUESS(low)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kStateTaken, kStateReady, kStateEmpty: GUESS(low)
// Owner: called only from two MovementPathManagerAgentAvoidBox functions (0x122f430, 0x122f8f0); the class of the object itself is unknown.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A reference counted object with a virtual destructor.
class RefObject1230670
{
public:
    virtual ~RefObject1230670();  // 00

    // volatile: the count is shared between threads
    volatile long refCount;  // 08
};

// An intrusive pointer that holds one reference.
template <class T>
struct BSTSmartPointer
{
    // Takes a reference to the other pointer's object and drops the old one.
    BSTSmartPointer& operator=(const BSTSmartPointer& other)
    {
        T* incoming = other.ptr;
        T* old = ptr;
        if (incoming != old) {
            if (incoming) {
                _InterlockedIncrement(&incoming->refCount);  // atomic: references are taken from several threads
            }
            ptr = incoming;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {  // atomic: the last holder deletes
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// A value and an object handed from one thread to another.
class Obj1230670
{
public:
    static constexpr long kStateEmpty = 0;
    static constexpr long kStateReady = 1;
    static constexpr long kStateTaken = -1;

    bool TryTake(Obj1230670& out);  // compared: 0x1230670

    std::uint32_t value;                        // 00
    BSTSmartPointer<RefObject1230670> object;  // 08
    // volatile: the state is exchanged between threads
    volatile long state;  // 10
};
static_assert(offsetof(Obj1230670, state) == 0x10, "state offset");
