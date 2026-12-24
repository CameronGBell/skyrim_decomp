// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original destructor from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj53e780, Obj53e780::~Obj53e780, RefObject53e780, RefObject53e780::DeleteThis, RefObject53e780::Unk_00, RefPtr53e780, ptr, refCount, unk00, unk08, InstanceSlot53e780, g_instance3204590, g_instance3204598: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern void* g_instance3204590;  // 0x3204590
extern void* g_instance3204598;  // 0x3204598

// A reference counted object that deletes itself through its second virtual.
class RefObject53e780
{
public:
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    // volatile: other threads change the shared count
    volatile long refCount;  // 08
};

// Owns one reference to a RefObject53e780.
class RefPtr53e780
{
public:
    // Drops the reference and deletes the object when it was the last one.
    ~RefPtr53e780()
    {
        if (RefObject53e780* object = ptr) {
            // interlocked decrement of the shared reference count
            if (_InterlockedDecrement(&object->refCount) == 0) {
                object->DeleteThis();
            }
        }
    }

    RefObject53e780* ptr;  // 00
};

// Clears the global instance slot after the members are gone.
class InstanceSlot53e780
{
public:
    // Empties the slot.
    ~InstanceSlot53e780() { g_instance3204598 = nullptr; }
};

// An object that owns one reference and is published in two global slots.
class Obj53e780 : public InstanceSlot53e780
{
public:
    ~Obj53e780();  // compared: 0x53e780

    std::uint64_t unk00;  // 00
    RefPtr53e780  unk08;  // 08
};
static_assert(offsetof(Obj53e780, unk08) == 0x8, "Obj53e780::unk08 offset");
