// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpFirstPersonGun_ba7030.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBallGun: EXE_RTTI STANDIN; only what these functions need is declared
// hkpBallQueue, SetCapacity, unk38, maxBullets, unk4C, addedBodies, bodies, capacity, head, tail, numBodies: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpFirstPersonGun_ba7030.h"

struct hkpBallQueue
{
    hkpBallQueue();                             // callee at 0xba7550
    void SetCapacity(std::int32_t a_count);  // callee at 0xba7640
    // A full heap gives null; it does not throw.
    static void* operator new(std::size_t a_size) throw() { return GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size)); }
    static void operator delete(void* a_object);
    void**       bodies;     // 00
    std::int32_t capacity;   // 08
    std::int32_t head;       // 0C
    std::int32_t tail;       // 10
    std::int32_t numBodies;  // 14
};
class hkpBallGun : public hkpFirstPersonGun
{
public:
    explicit hkpBallGun(hkFinishLoadedObjectFlag a_flag);
    virtual ~hkpBallGun();
    std::uint8_t unk38[0x10];  // 38
    std::int32_t maxBullets;   // 48
    std::uint8_t unk4C[0x14];  // 4C
    hkpBallQueue*   addedBodies;  // 60
};
