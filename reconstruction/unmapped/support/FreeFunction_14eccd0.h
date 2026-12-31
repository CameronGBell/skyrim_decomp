// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14eccd0, RefObj_14eccd0, RefPtr_14eccd0, Vec3_14eccd0, Mat3_14eccd0, ColorA_14eccd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_14eccd0
{
    virtual ~RefObj_14eccd0();
    virtual void DeleteThis(); // vtable +0x08

    // volatile: atomic reference count decremented with _InterlockedExchangeAdd.
    volatile long m_refCount; // 08
    std::uint32_t m_pad0C;    // 0C
};
static_assert(offsetof(RefObj_14eccd0, m_refCount) == 0x08, "RefObj_14eccd0::m_refCount offset");

struct RefPtr_14eccd0
{
    void Reset()
    {
        RefObj_14eccd0* ptr = m_ptr;
        if (ptr) {
            m_ptr = nullptr;
            // Atomic decrement matching locked reference count release in the pinned listing.
            long count = _InterlockedExchangeAdd(&ptr->m_refCount, -1) - 1;
            if (count == 0) {
                ptr->DeleteThis();
            }
        }
    }

    RefObj_14eccd0* m_ptr; // 00
};
static_assert(sizeof(RefPtr_14eccd0) == 0x08, "RefPtr_14eccd0 size");

struct Vec3_14eccd0
{
    float x; // 00
    float y; // 04
    float z; // 08
};
static_assert(sizeof(Vec3_14eccd0) == 0x0C, "Vec3_14eccd0 size");

struct Mat3_14eccd0
{
    float m[3][3]; // 00
};
static_assert(sizeof(Mat3_14eccd0) == 0x24, "Mat3_14eccd0 size");

struct ColorA_14eccd0
{
    float r; // 00
    float g; // 04
    float b; // 08
    float a; // 0C
};
static_assert(sizeof(ColorA_14eccd0) == 0x10, "ColorA_14eccd0 size");

extern void*            g_ptr33d3d08_14eccd0;     // 0x33d3d08
extern bool             g_flag33d3d10_14eccd0;    // 0x33d3d10
extern bool             g_flag33d3d11_14eccd0;    // 0x33d3d11
extern bool             g_flag33d3d12_14eccd0;    // 0x33d3d12
extern bool             g_flag33d3d13_14eccd0;    // 0x33d3d13
extern std::uint32_t    g_val33d3d18_14eccd0;     // 0x33d3d18
extern bool             g_flag33d3d26_14eccd0;    // 0x33d3d26
extern bool             g_flag33d3d27_14eccd0;    // 0x33d3d27
extern void*            g_ptr33d3d28_14eccd0;     // 0x33d3d28
extern RefPtr_14eccd0 g_ptrs33d3dd0_14eccd0[18];  // 0x33d3dd0
extern RefPtr_14eccd0 g_ptr33d3e60_14eccd0;       // 0x33d3e60
extern Vec3_14eccd0   g_pairs33d3f10_14eccd0[3][2]; // 0x33d3f10
extern void*          g_ptr33d40a0_14eccd0;       // 0x33d40a0

extern RefPtr_14eccd0   g_ptr20d6908_14eccd0;     // 0x20d6908
extern RefPtr_14eccd0   g_ptr20d6910_14eccd0;     // 0x20d6910
extern RefPtr_14eccd0   g_ptr20d6918_14eccd0;     // 0x20d6918
extern bool             g_flag20d6970_14eccd0;    // 0x20d6970
extern Mat3_14eccd0     g_mat20d6978_14eccd0;     // 0x20d6978
extern Vec3_14eccd0     g_vec20d699c_14eccd0;     // 0x20d699c
extern float            g_scale20d69a8_14eccd0;   // 0x20d69a8
extern ColorA_14eccd0   g_color20d69ac_14eccd0;   // 0x20d69ac
extern bool             g_flag20d69cc_14eccd0;    // 0x20d69cc
extern float            g_float20d9230_14eccd0;   // 0x20d9230

extern const float          g_const19ba244_14eccd0; // 0x19ba244
extern const Vec3_14eccd0   g_zeroVec_14eccd0;      // 0x20cee50
extern const ColorA_14eccd0 g_zeroColor_14eccd0;    // 0x20ceee0
extern const Mat3_14eccd0   g_identityMat_14eccd0;  // 0x331c480

void* Function14eccd0(void* a_self);  // compared: 0x14eccd0
