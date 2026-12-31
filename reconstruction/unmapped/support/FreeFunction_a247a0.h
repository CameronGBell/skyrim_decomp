// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a random-actor query routine that gathers nearby actors in a scrap array, picks one using a function-local random generator, and returns it.
// Functiona247a0, Point3_a247a0, RefObject_a247a0, Actor_a247a0, ActorPtr_a247a0, ArrayBase_a247a0, ScrapAllocator_a247a0, ScrapArray_a247a0, RandomGen_a247a0, ProcessLists_a247a0, g_processLists_a247a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Point3_a247a0 {
    float x00;
    float y04;
    float z08;
};

static_assert(offsetof(Point3_a247a0, y04) == 0x04, "Point3_a247a0::y04 offset");
static_assert(offsetof(Point3_a247a0, z08) == 0x08, "Point3_a247a0::z08 offset");
static_assert(sizeof(Point3_a247a0) == 0x0C, "Point3_a247a0 size");

struct RefObject_a247a0 {
    virtual ~RefObject_a247a0();
    virtual void DeleteThis();

    void DecRef() {
        // Decrement the atomic reference count and check the lower 10-bit count mask.
        if (((_InterlockedExchangeAdd(&refCount08, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long refCount08;
};

static_assert(offsetof(RefObject_a247a0, refCount08) == 0x08, "RefObject_a247a0::refCount08 offset");

struct Actor_a247a0 {
    std::uint8_t unk00[0x20];
    RefObject_a247a0 refObj20;
};

static_assert(offsetof(Actor_a247a0, refObj20) == 0x20, "Actor_a247a0::refObj20 offset");

struct ActorPtr_a247a0 {
    ~ActorPtr_a247a0() {
        if (ptr00) {
            ptr00->refObj20.DecRef();
        }
    }

    Actor_a247a0* ptr00;
};

static_assert(sizeof(ActorPtr_a247a0) == 0x08, "ActorPtr_a247a0 size");

struct ArrayBase_a247a0 {
    ArrayBase_a247a0();
    ~ArrayBase_a247a0();

    std::uint32_t size00;
};

static_assert(sizeof(ArrayBase_a247a0) == 0x04, "ArrayBase_a247a0 size");

struct ScrapAllocator_a247a0 {
    ScrapAllocator_a247a0()
        : heap00(nullptr), data08(nullptr), capacity10(0u) {}

    void Deallocate();

    void* heap00;
    void* data08;
    std::uint32_t capacity10;
};

static_assert(offsetof(ScrapAllocator_a247a0, data08) == 0x08, "ScrapAllocator_a247a0::data08 offset");
static_assert(offsetof(ScrapAllocator_a247a0, capacity10) == 0x10, "ScrapAllocator_a247a0::capacity10 offset");
static_assert(sizeof(ScrapAllocator_a247a0) == 0x18, "ScrapAllocator_a247a0 size");

struct ScrapArray_a247a0 : ScrapAllocator_a247a0, ArrayBase_a247a0 {
    ~ScrapArray_a247a0() {
        if (data08) {
            ActorPtr_a247a0* const elems = Data();
            const std::uint32_t count = size00;
            for (std::uint32_t i = 0u; i < count; ++i) {
                elems[i].~ActorPtr_a247a0();
            }
            Deallocate();
            size00 = 0u;
        }
    }

    ActorPtr_a247a0* Data() const {
        return static_cast<ActorPtr_a247a0*>(data08);
    }
};

static_assert(offsetof(ScrapArray_a247a0, size00) == 0x18, "ScrapArray_a247a0::size00 offset");

struct RandomGen_a247a0 {
    RandomGen_a247a0();
    ~RandomGen_a247a0();

    std::uint32_t Next(std::uint32_t a_limit);

    std::uint64_t unk00;
};

struct ProcessLists_a247a0 {
    void FindActorsInRadius(const Point3_a247a0& a_pos, float a_radius, ScrapArray_a247a0& a_out, bool a_flag);

    std::uint64_t unk00;
};

extern ProcessLists_a247a0* g_processLists_a247a0;

Actor_a247a0* Functiona247a0(
    void* a_vm,
    std::uint32_t a_stackId,
    void* a_static,
    float a_x,
    float a_y,
    float a_z,
    float a_radius);
