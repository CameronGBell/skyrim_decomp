// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9044c0, Allocator_9044c0, Container_9044c0, g_allocator_9044c0, DestroyItems_905220, DestroyItemsNoexcept_9044c0, FreeDataNoexcept_9044c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_9044c0
{
    virtual void Slot00() = 0;               // 0x00
    virtual void Slot01() = 0;               // 0x08
    virtual void Slot02() = 0;               // 0x10
    virtual void Slot03() = 0;               // 0x18
    virtual void Slot04() = 0;               // 0x20
    virtual void Slot05() = 0;               // 0x28
    virtual void Slot06() = 0;               // 0x30
    virtual void Slot07() = 0;               // 0x38
    virtual void Slot08() = 0;               // 0x40
    virtual void Slot09() = 0;               // 0x48
    virtual void Slot10() = 0;               // 0x50
    virtual void Slot11() = 0;               // 0x58
    virtual void Slot12(void* a_ptr) = 0;    // 0x60
};

extern Allocator_9044c0* g_allocator_9044c0;  // rva: 0x3275ae0

void DestroyItems_905220(void* a_data, std::uint64_t a_count);  // 0x905220

struct Container_9044c0
{
    void* data;           // 0x00
    std::uint64_t count;  // 0x08
};
static_assert(offsetof(Container_9044c0, count) == 0x08, "count offset");

// noexcept: the target's exception data has a terminate state covering this call.
inline void DestroyItemsNoexcept_9044c0(void* a_data, std::uint64_t a_count) noexcept
{
    DestroyItems_905220(a_data, a_count);
}

// noexcept: the target's exception data has a terminate state covering this call.
inline void FreeDataNoexcept_9044c0(void* a_data) noexcept
{
    g_allocator_9044c0->Slot12(a_data);
}

// noexcept: the target's exception data has a terminate state covering this call.
void Function9044c0(Container_9044c0* a_self) noexcept;  // compared: 0x9044c0
