// Source exposure: mixed (the pinned image listing; through hkOstream_ac0860.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// unk00, trace, Find, PrintAllocation, PrintTrace, g_textAllocation, g_textNotFound: GUESS(low); offsets and sizes are from the listing
// Allocation, AllocationTable, hkTrackerReport: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkOstream_ac0860.h"

struct Allocation
{
    std::uint8_t unk00[0x10];  // 00
    std::int32_t trace;        // 10
};
class AllocationTable
{
public:
    const Allocation* Find(const void* a_address) const;  // callee at 0xab8be0
};
class hkTrackerReport
{
public:
    void PrintAllocation(const AllocationTable* a_table, const void* a_address, hkOstream& a_out) const;
    void PrintTrace(const AllocationTable* a_table, std::int32_t a_trace, hkOstream& a_out) const;  // callee at 0xac09b0
};

extern const char g_textAllocation[];
extern const char g_textNotFound[];
