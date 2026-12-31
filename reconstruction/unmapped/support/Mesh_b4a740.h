// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GridInfo_b4a740, HkArr16_b4a740, Mesh_b4a740: GUESS(low); Havok array reserve+resize computed from GridInfo_b4a740
#pragma once

#include <cstdint>

extern std::uint8_t g_alloc_b4a740[];
void ReserveArr_b4a740(void* alloc, void* arr, std::int32_t newCap, std::int32_t elemSize);

class Alloc_b4a740
{
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void Free(void* ptr, std::uint32_t size);
};

struct GridInfo_b4a740
{
    std::uint8_t unk00[0x20];  // 00
    std::int32_t cols;         // 20
    std::int32_t rows;         // 24
};

struct HkArr16_b4a740
{
    void Reserve(std::int32_t newCap)
    {
        std::int32_t cap = static_cast<std::int32_t>(capacity & 0x3FFFFFFFu);
        if (cap < newCap)
            ReserveArr_b4a740(g_alloc_b4a740, this, newCap, 2);
    }

    void SetSize(std::int32_t newSize)
    {
        std::int32_t cap = static_cast<std::int32_t>(capacity & 0x3FFFFFFFu);
        if (cap < newSize) {
            std::int32_t grown = cap * 2;
            std::int32_t target = (newSize < grown) ? grown : newSize;
            ReserveArr_b4a740(g_alloc_b4a740, this, target, 2);
        }
        size = newSize;
    }

    std::uint16_t* data;     // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c
};

struct Mesh_b4a740
{
    GridInfo_b4a740* GetGridInfo();
    void RebuildIndices(int mode);

    std::uint8_t unk00[0x40];  // 00
    HkArr16_b4a740 indices;    // 40
};
