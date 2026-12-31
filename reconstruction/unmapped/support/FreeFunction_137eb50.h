// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GrowthAllocator from GrowthAllocator.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: WarnCapacityExceeded and DestroyLocal follow FixedVector in reconstruction/unmapped/support/FixedVector_1404890.h (CC0-1.0).
// Function137eb50, Sub_137eb50, Elem_137eb50, FixedVector_137eb50, LogMuted_137eb50, LogEnabled_137eb50, GetLogLevel_137eb50, LogCheck_137eb50, LogEmit1_137eb50, LogEmit2_137eb50, g_logChan_137eb50, g_warnFmt_137eb50, g_warnArg_137eb50: GUESS(low) STANDIN
// GrowthAllocator: from GrowthAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "GrowthAllocator.h"

extern std::uint32_t g_logChan_137eb50;
extern const char g_warnFmt_137eb50[];
extern const char g_warnArg_137eb50[];

bool LogMuted_137eb50(std::uint32_t a_channel, std::int32_t a_level);                // callee at 0x128c360
bool LogEnabled_137eb50();                                                           // callee at 0x128c380
std::int32_t GetLogLevel_137eb50(std::uint32_t a_channel);                           // callee at 0x128c340
bool LogCheck_137eb50(std::int32_t a_level, std::uint32_t a_channel);                // callee at 0x128c1a0
void LogEmit1_137eb50(std::int32_t a_level, const char* a_fmt, const char* a_arg);   // callee at 0x12586a0
void LogEmit2_137eb50(std::int32_t a_level, const char* a_fmt, const char* a_arg);   // callee at 0x12586e0

struct Sub_137eb50
{
    std::uint64_t state;  // 00

    Sub_137eb50();   // callee at 0x137cbe0
    ~Sub_137eb50();  // callee at 0x137d220
};

struct Elem_137eb50
{
    Sub_137eb50 head;           // 0000
    std::uint8_t tail[0x18B8];  // 0008

    Elem_137eb50() = default;
    Elem_137eb50(Elem_137eb50&& a_other);       // callee at 0x137c780
    Elem_137eb50(const Elem_137eb50& a_other);
    ~Elem_137eb50() = default;
};
static_assert(sizeof(Elem_137eb50) == 0x18C0, "Elem_137eb50 size");

struct FixedVector_137eb50
{
    std::vector<Elem_137eb50, GrowthAllocator<Elem_137eb50>> heap;                 // 00
    std::size_t count;                                                             // 18
    std::aligned_storage_t<sizeof(Elem_137eb50), alignof(Elem_137eb50)> storage[2];  // 20

    // Returns a pointer to the inline element array.
    Elem_137eb50* Local() { return reinterpret_cast<Elem_137eb50*>(storage); }

    // Logs a warning when the vector grows beyond its inline capacity.
    static void WarnCapacityExceeded()
    {
        if (!LogMuted_137eb50(g_logChan_137eb50, 3))
        {
            if (LogEnabled_137eb50() && GetLogLevel_137eb50(g_logChan_137eb50) <= 3)
            {
                LogEmit1_137eb50(3, g_warnFmt_137eb50, g_warnArg_137eb50);
            }
            if (LogCheck_137eb50(3, g_logChan_137eb50))
            {
                LogEmit2_137eb50(3, g_warnFmt_137eb50, g_warnArg_137eb50);
            }
        }
    }

    // Destroys inline elements in [0, count).
    void DestroyLocal()
    {
        for (std::size_t i = 0; i < count; ++i)
        {
            Local()[i].~Elem_137eb50();
        }
    }
};
static_assert(offsetof(FixedVector_137eb50, count) == 0x18, "FixedVector_137eb50::count offset");
static_assert(offsetof(FixedVector_137eb50, storage) == 0x20, "FixedVector_137eb50::storage offset");

void Function137eb50(FixedVector_137eb50* a_self, std::size_t a_newSize);  // compared: 0x137eb50
