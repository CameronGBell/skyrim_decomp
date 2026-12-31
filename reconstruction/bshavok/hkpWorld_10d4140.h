// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpToiResourceMgr, hkpDefaultToiResourceMgr: EXE_RTTI
// hkpWorld, hkpSimulation: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::sizeOfToiEventQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000, unk00, unk10, ClearAndDeallocate, GetMemSize, elements, numElements, hashModulus, isContinuousCollision, unk21: GUESS(low); offsets and sizes are from the listing
// hkpToiEvent, EntitySet: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: hkpWorld (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpWorld
{
public:
    std::uint8_t unk000[0x414];        // 000
    std::int32_t sizeOfToiEventQueue;  // 414
};

struct hkpToiEvent
{
    std::uint8_t unk00[0x90];  // 00
};

class hkpToiResourceMgr : public hkReferencedObject
{
};

class hkpDefaultToiResourceMgr : public hkpToiResourceMgr
{
public:
    hkpDefaultToiResourceMgr();  // callee at 0x1107580
    virtual ~hkpDefaultToiResourceMgr();

    void* unk10;  // 10
};

// A set of pointers with its storage on the heap.
struct EntitySet
{
    EntitySet() : elements(nullptr), numElements(0), hashModulus(-1) {}
    ~EntitySet();  // callee at 0xaa6510

    void         ClearAndDeallocate(hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0
    std::int32_t GetMemSize() const;                                  // callee at 0xaa68c0

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashModulus;  // 0C
};

class hkpSimulation : public hkReferencedObject
{
public:
    explicit hkpSimulation(hkpWorld* a_world);  // callee at 0xb6cc90
    virtual ~hkpSimulation();                   // callee at 0xb6ccd0

    std::uint8_t unk10[0x10];            // 10
    bool         isContinuousCollision;  // 20
    std::uint8_t unk21[0x1F];            // 21
};
