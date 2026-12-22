// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSRotAccumTransfInterpolator, BSRotAccumTransfInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// ScopedCtx_147420, g_tlsMemCtx, NiAllocator_f8c170, g_alloc_369a810, g_allocState_369ac98, Vec4_f8c170, g_defaultVec_20cf010, NiTransformInterpolator_f8c170, Functioncde810, Functioncde250: GUESS(low)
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

struct NiAllocator_f8c170
{
    std::uint8_t unk00;
};

struct Vec4_f8c170
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4_f8c170) == 0x10, "Vec4_f8c170 size");

extern NiAllocator_f8c170 g_alloc_369a810;
extern std::uint32_t g_allocState_369ac98;
extern Vec4_f8c170 g_defaultVec_20cf010;

void Functioncde810(NiAllocator_f8c170* a_alloc, std::uint32_t* a_state);
void* Functioncde250(
    NiAllocator_f8c170* a_alloc,
    std::size_t a_size,
    std::size_t a_align,
    std::uint32_t a_flag);

struct NiTransformInterpolator_f8c170
{
    explicit NiTransformInterpolator_f8c170(void* a_data);  // 0xf63730
    void CopyMembers(NiTransformInterpolator_f8c170* a_dest, void* a_process);  // 0xf63370

    virtual ~NiTransformInterpolator_f8c170();

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(NiTransformInterpolator_f8c170) == 0x48, "NiTransformInterpolator_f8c170 size");

class BSRotAccumTransfInterpolator : public NiTransformInterpolator_f8c170
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_allocState_369ac98 != 2U)
        {
            Functioncde810(&g_alloc_369a810, &g_allocState_369ac98);
        }
        return Functioncde250(&g_alloc_369a810, a_size, 0, 0);
    }

    static void operator delete(void* a_ptr, std::size_t a_size);

    BSRotAccumTransfInterpolator()
        : NiTransformInterpolator_f8c170(nullptr)
        , vec48(g_defaultVec_20cf010)
    {
    }

    BSRotAccumTransfInterpolator* CreateClone(void* a_cloningProcess);  // compared: 0xf8c170

    Vec4_f8c170 vec48;  // 48
};
static_assert(offsetof(BSRotAccumTransfInterpolator, vec48) == 0x48, "vec48 offset");
static_assert(sizeof(BSRotAccumTransfInterpolator) == 0x58, "BSRotAccumTransfInterpolator size");
