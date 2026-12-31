// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Alloc_ae1360, HkArr_ae1360, Base_ae1360, Derived_ae1360: GUESS(low); Havok destructor clearing four 4-byte hkArrays
#pragma once

#include <cstdint>

extern std::uint8_t g_alloc_ae1360[];

struct Alloc_ae1360
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void Free(void* ptr, std::int32_t numBytes);
};

struct HkArr_ae1360
{
    std::uint32_t* data;     // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c

    // Inline helper clears size and frees backing buffer.
    ~HkArr_ae1360()
    {
        size = 0;
        if (static_cast<std::int32_t>(capacity) >= 0) {
            reinterpret_cast<Alloc_ae1360*>(g_alloc_ae1360)->Free(
                data, static_cast<std::int32_t>((capacity & 0x3FFFFFFFu) * 4));
        }
        data = nullptr;
        capacity = 0x80000000u;
    }
};

struct Base_ae1360
{
    virtual ~Base_ae1360() {}
    std::uint64_t unk08;  // 08
};

struct __declspec(novtable) Derived_ae1360 : Base_ae1360
{
    ~Derived_ae1360() override;

    HkArr_ae1360 a;  // 10
    HkArr_ae1360 b;  // 20
    HkArr_ae1360 c;  // 30
    HkArr_ae1360 d;  // 40
};
