// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function108da10, Allocator_108da10, Collidable_108da10, Phantom_108da10, Event_108da10, Listener_108da10, HkArray_108da10, g_alloc_108da10, g_filterFn_108da10, ReserveMore_108da10, OnEnter, IndexOf, CopyElements, PushBack, field00, unk00, filterInfo2C, phantom, collidable, accept, data, size, capacityAndFlags, listenersD0, unkE0, collidables110, unk120, flags130, unk140, flag1E0, a_alloc, a_array, a_elemSize, a_event, a_dst, a_src, a_count, a_val, a_self, a_collidable, i, T: GUESS(low)
// RemovalEvent_108db90, OnLeave: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_108da10
{
    std::uint64_t field00;  // 00
};

extern Allocator_108da10 g_alloc_108da10;  // rva: 0x20bce08

void ReserveMore_108da10(Allocator_108da10* a_alloc, void* a_array, std::int32_t a_elemSize);  // rva: 0xaa3780

template <class T>
struct HkArray_108da10
{
    // Returns the index of a_val in the array, or -1 if not found.
    std::int32_t IndexOf(const T& a_val) const
    {
        for (std::int32_t i = 0; i < size; ++i) {
            if (data[i] == a_val) {
                return i;
            }
        }
        return -1;
    }

    // Copies a_count elements from a_src into a_dst.
    static void CopyElements(T* a_dst, const T* a_src, std::int32_t a_count)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_dst[i] = a_src[i];
        }
    }

    // Appends a_val to the array, growing storage via ReserveMore_108da10 when full.
    void PushBack(const T& a_val)
    {
        if (size == (capacityAndFlags & 0x3FFFFFFF)) {
            ReserveMore_108da10(&g_alloc_108da10, this, sizeof(T));
        }
        CopyElements(data + size, &a_val, 1);
        ++size;
    }

    T*           data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(HkArray_108da10<void*>) == 0x10, "HkArray_108da10 size");

struct Collidable_108da10
{
    std::uint8_t  unk00[0x2C];   // 00
    std::uint32_t filterInfo2C;  // 2C
};
static_assert(offsetof(Collidable_108da10, filterInfo2C) == 0x2C, "Collidable_108da10::filterInfo2C offset");

struct Phantom_108da10;

struct Event_108da10
{
    Phantom_108da10*    phantom;     // 00
    Collidable_108da10* collidable;  // 08
    std::uint32_t       accept;      // 10
};
static_assert(offsetof(Event_108da10, accept) == 0x10, "Event_108da10::accept offset");

struct RemovalEvent_108db90;

class Listener_108da10
{
public:
    virtual void OnEnter(Event_108da10* a_event);  // 00
    virtual void OnLeave(RemovalEvent_108db90* a_event);  // 01
};

struct Phantom_108da10
{
    std::uint8_t                         unk00[0xD0];     // 000
    HkArray_108da10<Listener_108da10*>   listenersD0;     // 0D0
    std::uint8_t                         unkE0[0x30];     // 0E0
    HkArray_108da10<Collidable_108da10*> collidables110;  // 110
    std::uint8_t                         unk120[0x10];    // 120
    HkArray_108da10<std::uint32_t>       flags130;        // 130
    std::uint8_t                         unk140[0xA0];    // 140
    std::uint8_t                         flag1E0;         // 1E0
};
static_assert(offsetof(Phantom_108da10, listenersD0) == 0xD0, "Phantom_108da10::listenersD0 offset");
static_assert(offsetof(Phantom_108da10, collidables110) == 0x110, "Phantom_108da10::collidables110 offset");
static_assert(offsetof(Phantom_108da10, flags130) == 0x130, "Phantom_108da10::flags130 offset");
static_assert(offsetof(Phantom_108da10, flag1E0) == 0x1E0, "Phantom_108da10::flag1E0 offset");

extern bool (*g_filterFn_108da10)(Phantom_108da10* a_self, Collidable_108da10* a_collidable, int a_val);  // rva: 0x3337a00

// Notifies phantom listeners in reverse order for a_collidable and adds it to collidables110/flags130 if accepted.
void Function108da10(Phantom_108da10* a_self, Collidable_108da10* a_collidable);  // compared: 0x108da10
