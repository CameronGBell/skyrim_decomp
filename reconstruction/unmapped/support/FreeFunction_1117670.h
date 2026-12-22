// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1117670 Function1117670
// Adapted bodies: none
// Function1117670, SizeProvider_1117670, SizeCalc_1117670, base_14, capped_24, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct SizeProvider_1117670
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual std::int32_t vfn_04();
};

struct SizeCalc_1117670
{
    std::uint8_t unk_00[0x14];
    std::int32_t base_14;
    std::uint8_t unk_18[0xC];
    bool capped_24;
};

std::int32_t Function1117670(SizeCalc_1117670* a_calc, SizeProvider_1117670* a_provider);
