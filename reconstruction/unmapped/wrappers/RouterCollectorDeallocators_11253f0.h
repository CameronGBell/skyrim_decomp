// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB boundaries; community declarations through the included header).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkCpuWorldGetClosestPointsCollector, hkCpuWorldLinearCastCollector, hkCpuWorldRayCastCollector, hkpBroadPhaseCastCollector, hkKdTreeCastCollector, hkAabbTreeQueryUtils, hkAabbTreeAabb, hkAabbTreeAabb16: EXE_RTTI STANDIN; bases in the order and at the offsets RTTI gives, only the destructors are declared
// Collector: EXE_RTTI STANDIN; nested in hkAabbTreeQueryUtils there; that it is a class template over the box type is a guess
// hkSizedBlock: declared and labelled in the included header
// RouterCollectorDeallocators, FreeCollector, a_ptr, a_size, unk18, unk20: GUESS(low); sizes are the ones the deleting destructors free
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkSizedBlock.h"

// How the collectors give back their storage: they carry no size tag, so the size is the class's own.
struct RouterCollectorDeallocators
{
    static void FreeCollector(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }
};

struct hkAabbTreeAabb;
struct hkAabbTreeAabb16;

class hkpBroadPhaseCastCollector
{
public:
    virtual ~hkpBroadPhaseCastCollector() {}
};

class hkKdTreeCastCollector
{
public:
    virtual ~hkKdTreeCastCollector() {}
};

struct hkAabbTreeQueryUtils
{
    template <class Aabb>
    class Collector
    {
    public:
        virtual ~Collector() {}
    };
};

class hkCpuWorldGetClosestPointsCollector :
    public hkpBroadPhaseCastCollector,
    public hkAabbTreeQueryUtils::Collector<hkAabbTreeAabb16>,
    public hkKdTreeCastCollector
{
public:
    hkCpuWorldGetClosestPointsCollector();
    ~hkCpuWorldGetClosestPointsCollector() override {}  // its deleting form is compared: 0x11253f0

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { RouterCollectorDeallocators::FreeCollector(a_ptr, a_size); }

    std::uint8_t unk18[0xA8];  // 18
};
static_assert(sizeof(hkCpuWorldGetClosestPointsCollector) == 0xC0, "hkCpuWorldGetClosestPointsCollector size");

class hkCpuWorldLinearCastCollector :
    public hkpBroadPhaseCastCollector,
    public hkKdTreeCastCollector,
    public hkAabbTreeQueryUtils::Collector<hkAabbTreeAabb>,
    public hkAabbTreeQueryUtils::Collector<hkAabbTreeAabb16>
{
public:
    hkCpuWorldLinearCastCollector();
    ~hkCpuWorldLinearCastCollector() override {}  // its deleting form is compared: 0x1125e80

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { RouterCollectorDeallocators::FreeCollector(a_ptr, a_size); }

    std::uint8_t unk20[0xA0];  // 20
};
static_assert(sizeof(hkCpuWorldLinearCastCollector) == 0xC0, "hkCpuWorldLinearCastCollector size");

class hkCpuWorldRayCastCollector :
    public hkpBroadPhaseCastCollector,
    public hkKdTreeCastCollector,
    public hkAabbTreeQueryUtils::Collector<hkAabbTreeAabb>,
    public hkAabbTreeQueryUtils::Collector<hkAabbTreeAabb16>
{
public:
    hkCpuWorldRayCastCollector();
    ~hkCpuWorldRayCastCollector() override {}  // its deleting form is compared: 0x1127450

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { RouterCollectorDeallocators::FreeCollector(a_ptr, a_size); }

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(hkCpuWorldRayCastCollector) == 0xA0, "hkCpuWorldRayCastCollector size");
