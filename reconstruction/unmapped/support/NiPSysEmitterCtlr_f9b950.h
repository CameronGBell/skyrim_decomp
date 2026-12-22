// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysEmitterCtlr::CreateBlendInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysEmitterCtlr, MemMgr_f9b950, NiBlendFloatInterpolator_f9b950, NiBlendBoolInterpolator_f9b950, g_memState_f9b950, g_memMgr_f9b950, InitMem_f9b950, AllocBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_f9b950
{
    void* AllocBlock(std::size_t a_size, std::uint32_t a_align, bool a_flag);  // external: 0xcde250
};

void InitMem_f9b950(MemMgr_f9b950* a_mgr, std::uint32_t* a_state);  // external: 0xcde810

extern std::uint32_t g_memState_f9b950;
extern MemMgr_f9b950 g_memMgr_f9b950;

inline void* AllocMem_f9b950(std::size_t a_size)
{
    if (g_memState_f9b950 != 2) {
        InitMem_f9b950(&g_memMgr_f9b950, &g_memState_f9b950);
    }
    return g_memMgr_f9b950.AllocBlock(a_size, 0, false);
}

class NiBlendFloatInterpolator_f9b950
{
public:
    NiBlendFloatInterpolator_f9b950(bool a_managed, float a_weightThreshold, bool a_flag);  // external: 0xf689d0

    static void* operator new(std::size_t a_size)
    {
        return AllocMem_f9b950(a_size);
    }

    std::uint8_t unk00[0x50];  // 00
};
static_assert(sizeof(NiBlendFloatInterpolator_f9b950) == 0x50, "NiBlendFloatInterpolator_f9b950 size");

class NiBlendBoolInterpolator_f9b950
{
public:
    NiBlendBoolInterpolator_f9b950(bool a_managed, float a_weightThreshold, bool a_flag);  // external: 0xf72bc0

    static void* operator new(std::size_t a_size)
    {
        return AllocMem_f9b950(a_size);
    }

    std::uint8_t unk00[0x50];  // 00
};
static_assert(sizeof(NiBlendBoolInterpolator_f9b950) == 0x50, "NiBlendBoolInterpolator_f9b950 size");

class NiPSysEmitterCtlr
{
public:
    void* CreateBlendInterpolator(std::uint16_t a_index, bool a_managed, std::uint32_t a_unused, float a_weightThreshold, bool a_flag);  // compared: 0xf9b950
};
