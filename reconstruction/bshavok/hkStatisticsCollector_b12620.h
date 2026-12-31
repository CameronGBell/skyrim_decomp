// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStatisticsCollector: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, AddReferencedObject, Unk04, AddChunk, BeginObject, EndObject, AddClassObject, unk10, countBorrowed, GetAllocatedSize, AddArray: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkStatisticsCollector : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void AddReferencedObject(const char* a_name, const void* a_object, std::int32_t a_flags);
    virtual void Unk04();
    virtual void AddChunk(std::int32_t a_kind, const char* a_name, const void* a_address, std::int32_t a_used, std::int32_t a_allocated);
    virtual void BeginObject(const char* a_name);
    virtual void EndObject();
    void         AddClassObject(const char* a_name, const void* a_object, std::int32_t a_size, std::int32_t a_flags);  // callee at 0xab05c0

    std::uint8_t unk10[0x10];    // 10
    hkBool       countBorrowed;  // 20
};

std::int32_t GetAllocatedSize(const void* a_buffer, std::int32_t a_numBytes);  // callee at 0xab0710

// Reports the block of an array; memory that is not its own is only counted on demand.
template <class T>
inline void AddArray(hkStatisticsCollector* a_collector, const char* a_name, const hkArray<T>& a_array)
{
    if (!(a_array._capacityAndFlags & 0x80000000) || a_collector->countBorrowed) {
        const std::uint32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFFu;
        const std::int32_t  allocated = GetAllocatedSize(a_array._data, static_cast<std::int32_t>(capacity * sizeof(T)));
        a_collector->AddChunk(3, a_name, a_array._data, a_array._size * static_cast<std::int32_t>(sizeof(T)), allocated);
    }
}
