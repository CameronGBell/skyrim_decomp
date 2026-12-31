// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayImplementation, Unk01, Unk02, GetInfo, GetStride, ArrayIterator, Initialize, unk00, data, count, unk14, unk18, unk1C, first, second, owner, size: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class ArrayImplementation : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void*        GetInfo(std::int32_t& a_out) const;
    virtual std::int32_t GetStride(void* a_info, std::int32_t a_size) const;
};
class ArrayIterator
{
public:
    void Initialize(void* a_first, void* a_second, ArrayImplementation* a_owner, std::int32_t a_size, void* a_data, std::int32_t a_count);
    std::uint8_t         unk00[0x8];  // 00
    void*                data;        // 08
    std::int32_t         count;       // 10
    std::int32_t         unk14;       // 14
    std::int32_t         unk18;       // 18
    std::int32_t         unk1C;       // 1C
    void*                first;       // 20
    void*                second;      // 28
    ArrayImplementation* owner;       // 30
    std::int32_t         size;        // 38
};
