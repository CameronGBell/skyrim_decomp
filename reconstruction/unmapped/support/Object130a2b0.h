// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object130a2b0, Unk00, Unk01, Unk02_1284160, id, inner, mutex, unk20: GUESS(low) STANDIN; the class is not identified
// Function130a840, InnerNode130a840, RefMutex130a840: declared and labelled in the included merged header
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_130a840.h"

// An abstract listener that a node elsewhere points back to. The merged Obj130a560.h has the deleting destructor of
// the same class; it lacks the three functions before the destructor and the types of the fields.
class Object130a2b0
{
public:
    virtual void Unk00() = 0;      // 00
    virtual void Unk01() = 0;      // 01
    virtual void Unk02_1284160();  // 02
    virtual ~Object130a2b0();      // 03; compared: 0x130a2b0

    std::uint64_t     id;     // 08
    InnerNode130a840* inner;  // 10
    RefMutex130a840*  mutex;  // 18
    void*             unk20;  // 20
};
static_assert(offsetof(Object130a2b0, inner) == offsetof(OuterNode130a840, inner), "Object130a2b0::inner offset");
static_assert(offsetof(Object130a2b0, mutex) == offsetof(OuterNode130a840, mutex), "Object130a2b0::mutex offset");
static_assert(sizeof(Object130a2b0) == 0x28, "Object130a2b0 size");
