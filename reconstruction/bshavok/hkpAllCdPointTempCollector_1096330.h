// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged hkpAllCdBodyPairTempCollector_1096250.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAllCdPointTempCollector: STANDIN EXE_RTTI
// hkpAllCdPointTempCollector::AddCdPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// hits, ConstructElements, ExpandConstructed, a_point, a_first, a_count, a_allocator, a_array, i: GUESS(low); offsets and sizes are from the listing
// hkpCdPointCollector, hkpCdPoint, hkpRootCdPoint, hkArray, hkMemoryAllocator, ReserveOneMore: from hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkpCdBody_b3fce0.h"

// Runs the constructor of each element in a block.
template <class T>
inline void ConstructElements(T* a_first, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        new (a_first + i) T;
    }
}

// Adds an element at the end and constructs it there.
template <class T>
inline T& ExpandConstructed(hkMemoryAllocator& a_allocator, hkArray<T>& a_array)
{
    if (a_array._size == (a_array._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(a_allocator, &a_array, sizeof(T));
    }
    ConstructElements(a_array._data + a_array._size, 1);
    return a_array._data[a_array._size++];
}

// Collects every contact point that a query finds. A partial view: the merged bhkCharacterController_1063e80.h declares the whole
// class, whose array starts in storage for eight points, and a Reset in slot 02; it
// cannot be used here, because it does not declare the contents of the point that is added.
class hkpAllCdPointTempCollector : public hkpCdPointCollector
{
public:
    void AddCdPoint(const hkpCdPoint& a_point) override;  // compared: 0x1096330

    hkArray<hkpRootCdPoint> hits;  // 10
};
static_assert(offsetof(hkpAllCdPointTempCollector, hits) == 0x10, "hkpAllCdPointTempCollector::hits offset");
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");
