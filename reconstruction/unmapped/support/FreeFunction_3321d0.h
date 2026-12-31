// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3321d0, Target_3321d0, ConsoleLog_3321d0, g_console_3321d0, g_fmt_3321d0, g_consoleMode_3321d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_3321d0
{
    inline bool HasFlagBit(std::uint32_t a_bit) const
    {
        return ((flagsDC >> a_bit) & 1) != 0;
    }

    inline bool IsRunning() const
    {
        return HasFlagBit(0) && !HasFlagBit(7) && ptr248 == nullptr;
    }

    std::uint8_t  unk00[0xDC];   // 00
    std::uint16_t flagsDC;       // DC
    std::uint8_t  unkDE[0x16A];  // DE
    void*         ptr248;        // 248
};
static_assert(offsetof(Target_3321d0, flagsDC) == 0xDC, "Target_3321d0::flagsDC offset");
static_assert(offsetof(Target_3321d0, ptr248) == 0x248, "Target_3321d0::ptr248 offset");

struct ConsoleLog_3321d0
{
    void Print_90f1b0(const char* a_fmt, ...);  // callee at 0x90f1b0
};

extern ConsoleLog_3321d0* g_console_3321d0;
extern const char         g_fmt_3321d0[];
extern thread_local bool  g_consoleMode_3321d0;  // external: tls:0x600

bool Function3321d0(void* a_param1, Target_3321d0* a_target, void* a_param2, double& a_result);
