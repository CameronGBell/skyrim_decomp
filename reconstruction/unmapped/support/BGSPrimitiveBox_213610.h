// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSPrimitiveBox, BGSPrimitiveBox::Func5_1401C1920, ScopedCtx_147420, g_tlsMemCtx, AllocPool_213610, gPool_213610, gPoolInit_213610, gGlobal_331c458, NiPoint3_213610, NiMatrix3_213610, BSOcclusionBox_213610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

struct ScopedCtx_147420
{
    explicit ScopedCtx_147420(std::uint32_t a_tag)
    {
        prev = g_tlsMemCtx;
        g_tlsMemCtx = a_tag;
    }

    ~ScopedCtx_147420()
    {
        g_tlsMemCtx = prev;
    }

    std::uint32_t prev;  // 00
};

struct AllocPool_213610
{
    void Init(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, std::uint32_t a_flags);
};

extern AllocPool_213610 gPool_213610;
extern std::uint32_t gPoolInit_213610;
extern std::uint8_t gGlobal_331c458;

struct NiPoint3_213610
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_213610) == 0x0C, "NiPoint3_213610 size");

struct NiMatrix3_213610
{
    void SetEulerAngles(float a_x, float a_y, float a_z);

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3_213610) == 0x24, "NiMatrix3_213610 size");

struct BSOcclusionBox_213610
{
    static void* operator new(std::size_t a_size)
    {
        if (gPoolInit_213610 != 2U)
        {
            gPool_213610.Init(&gPoolInit_213610);
        }
        return gPool_213610.Alloc(a_size, 0U, 0U);
    }

    BSOcclusionBox_213610(void* a_global, void* a_extents, const NiMatrix3_213610* a_rot);

    std::uint8_t unk00[0x1E8];  // 000
};
static_assert(sizeof(BSOcclusionBox_213610) == 0x1E8, "BSOcclusionBox_213610 size");

class BGSPrimitiveBox
{
public:
    void Func5_1401C1920(const NiPoint3_213610* a_angles);  // compared: 0x213610

    std::uint8_t unk00[0x0C];  // 00
    std::uint8_t extents0C;    // 0C
};
static_assert(offsetof(BGSPrimitiveBox, extents0C) == 0x0C, "extents0C offset");
