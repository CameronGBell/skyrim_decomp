// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStatisticsCollector, hkpPhantom, hkpSimpleShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpPhantom::CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpSimpleShapePhantom::collisionDetails: CRASHLOGGER_PDB(59818@2026.10.24)
// GetAllocatedSize, Unk01, Unk02, Unk03, Unk04, AddChunk, unk10, reportAll, AddArray, g_phantomClass, g_overlapName: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpPhantom (hkpWorldObject); hkpSimpleShapePhantom (hkpShapePhantom)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

std::int32_t GetAllocatedSize(const void* a_buffer, std::int32_t a_numBytes);  // callee at 0xab0710
class hkStatisticsCollector : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void AddChunk(std::int32_t a_kind, const char* a_name, const void* a_address, std::int32_t a_used, std::int32_t a_allocated);

    std::uint8_t unk10[0x10];  // 10
    hkBool       reportAll;    // 20
};

// Reports the memory of one array.
template <class T>
inline void AddArray(hkStatisticsCollector* a_collector, std::int32_t a_kind, const char* a_name, const hkArray<T>& a_array)
{
    if (a_array._capacityAndFlags >= 0 || a_collector->reportAll) {
        const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
        const std::int32_t allocated = GetAllocatedSize(a_array._data, static_cast<std::int32_t>(capacity * sizeof(T)));
        a_collector->AddChunk(a_kind, a_name, a_array._data, a_array._size * static_cast<std::int32_t>(sizeof(T)), allocated);
    }
}

extern const hkClass g_phantomClass;
extern const char    g_overlapName[];

class hkpPhantom : public hkReferencedObject
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // callee at 0xb6f7a0
};
class hkpSimpleShapePhantom : public hkpPhantom
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;
    std::uint8_t   unk10[0x190];      // 10
    hkArray<void*> collisionDetails;  // 1A0
};
