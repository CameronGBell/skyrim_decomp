// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through HavokStreambufReader.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbDefaultRaycastInterface, hkpBroadPhaseBorderListener, hkpPhantomBroadPhaseListener, hkpEntityEntityBroadPhaseListener, hkpNullBroadPhaseListener: EXE_RTTI; the class names and bases
// ShapeCollection: GUESS(low) STANDIN; stands for hkpShapeCollection
// RaycastPart, ShapeContainerPart, BroadPhasePart: GUESS(low) STANDIN; each stands for the interface named above it
// CountedRoot, CountedObject, ShapeRoot: GUESS(low) STANDIN; they stand for hkBaseObject, hkReferencedObject and hkpShape
// memorySize, refCount, kUseClassSize, unk0C, unk10, unk18, unk28: GUESS(low)
#pragma once

#include "HavokStreambufReader.h"

class CountedRoot
{
public:
    virtual ~CountedRoot() {}
};

class CountedObject : public CountedRoot
{
public:
    // The size field when the object has the size of its class.
    static constexpr std::uint16_t kUseClassSize = 0xFFFF;

    ~CountedObject() override {}

    // Gives the block back to the heap of the calling thread; the object itself knows how large its block is.
    static void operator delete(void* a_object, std::size_t a_classSize)
    {
        const std::uint16_t memorySize = static_cast<CountedObject*>(a_object)->memorySize;
        const std::int32_t  size = memorySize == kUseClassSize ? static_cast<std::int32_t>(a_classSize) : memorySize;
        // external: the slot is at 0x325a844
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(a_object, size);
    }

    std::uint16_t memorySize;  // 08
    std::uint16_t refCount;    // 0A
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(CountedObject) == 0x10, "CountedObject size");

class ShapeRoot : public CountedObject
{
public:
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// hkaRaycastInterface
class RaycastPart
{
public:
    virtual ~RaycastPart() {}
};

// hkpShapeContainer
class ShapeContainerPart
{
public:
    virtual ~ShapeContainerPart() {}
};

// hkpBroadPhaseListener
class BroadPhasePart
{
public:
    virtual ~BroadPhasePart() {}
};

class hkbDefaultRaycastInterface : public CountedObject, public RaycastPart
{
public:
    hkbDefaultRaycastInterface();

    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(hkbDefaultRaycastInterface) == 0x28, "the size the deleting destructor gives");

// hkpShapeCollection
class ShapeCollection : public ShapeRoot, public ShapeContainerPart
{
public:
    ShapeCollection();

    std::uint64_t unk28;  // 28
};
static_assert(sizeof(ShapeCollection) == 0x30, "the size the deleting destructor gives");

class hkpBroadPhaseBorderListener : public CountedObject, public BroadPhasePart
{
public:
    hkpBroadPhaseBorderListener();
};
static_assert(sizeof(hkpBroadPhaseBorderListener) == 0x18, "the size the deleting destructor gives");

class hkpPhantomBroadPhaseListener : public CountedObject, public BroadPhasePart
{
public:
    hkpPhantomBroadPhaseListener();
};
static_assert(sizeof(hkpPhantomBroadPhaseListener) == 0x18, "the size the deleting destructor gives");

class hkpEntityEntityBroadPhaseListener : public CountedObject, public BroadPhasePart
{
public:
    hkpEntityEntityBroadPhaseListener();

    std::uint64_t unk18;  // 18
};
static_assert(sizeof(hkpEntityEntityBroadPhaseListener) == 0x20, "the size the deleting destructor gives");

class hkpNullBroadPhaseListener : public CountedObject, public BroadPhasePart
{
public:
    hkpNullBroadPhaseListener();
};
static_assert(sizeof(hkpNullBroadPhaseListener) == 0x18, "the size the deleting destructor gives");
