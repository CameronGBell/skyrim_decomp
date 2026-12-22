// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor_6b5a40, RefCounted_6b5a40, Payload_6b5a40, DefaultData_6b5a40: GUESS(low) STANDIN
// Function6b5a40, MemMgrGuard_6b5a40, MemMgrInst_6b5a40, MemMgrEnsure_6b5a40, MemMgrAlloc_6b5a40, g_defaultData6b5a40, refCount, f0, f1, f2, f3, f4, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" {
    extern std::uint32_t MemMgrGuard_6b5a40;
    extern std::uint8_t  MemMgrInst_6b5a40[1];
    void  __cdecl MemMgrEnsure_6b5a40(void* a_self, std::uint32_t* a_state);
    void* __cdecl MemMgrAlloc_6b5a40(void* a_self, std::size_t a_size, std::uint32_t a_align, bool a_alignReq);
}

struct DefaultData_6b5a40
{
    float f0;  // 00
    float f1;  // 04
    float f2;  // 08
    float f3;  // 0C
    float f4;  // 10
};
static_assert(sizeof(DefaultData_6b5a40) == 0x14, "DefaultData_6b5a40 size");

extern DefaultData_6b5a40 g_defaultData6b5a40;

struct RefCounted_6b5a40
{
    // Initializes the reference count to zero.
    RefCounted_6b5a40() : refCount(0) {}

    long          refCount;  // 00 (08 in derived with vftable)
    std::uint32_t unk0C;     // 04
};

class Payload_6b5a40 : public RefCounted_6b5a40
{
public:
    virtual ~Payload_6b5a40();

    // Allocates payload storage from the game memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (MemMgrGuard_6b5a40 != 2u) {
            MemMgrEnsure_6b5a40(MemMgrInst_6b5a40, &MemMgrGuard_6b5a40);
        }
        return MemMgrAlloc_6b5a40(MemMgrInst_6b5a40, a_size, 0u, false);
    }

    // Declares matching delete for the custom allocator.
    static void operator delete(void* a_ptr);

    // Constructs the derived payload from five float values.
    Payload_6b5a40(float a_f0, float a_f1, float a_f2, float a_f3, float a_f4)
        : RefCounted_6b5a40(), f0(a_f0), f1(a_f1), f2(a_f2), f3(a_f3), f4(a_f4)
    {
    }

    float f0;  // 10
    float f1;  // 14
    float f2;  // 18
    float f3;  // 1C
    float f4;  // 20
};
static_assert(offsetof(Payload_6b5a40, refCount) == 0x08, "refCount offset");
static_assert(offsetof(Payload_6b5a40, f0) == 0x10, "f0 offset");
static_assert(offsetof(Payload_6b5a40, f4) == 0x20, "f4 offset");
static_assert(sizeof(Payload_6b5a40) == 0x28, "Payload_6b5a40 size");

class Actor_6b5a40
{
public:
    bool Function6b5a40(Payload_6b5a40** a_out);
};
