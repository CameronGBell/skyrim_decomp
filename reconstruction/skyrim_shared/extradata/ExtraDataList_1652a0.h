// Source exposure: mixed (community headers; the pinned image listing; sibling source, through the shared list header; sibling symbol-file names through the included headers; CrashLogger PDB names through the included headers).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_f5.cpp:260 resembles PackageSchedule::GetDuration (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:27367 resembles PackageSchedule::GetDuration (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// TESPackage, PackageSchedule, packSched, duration, hour, minute, month, dayOfWeek, date: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetStartHour, GetDuration, unk00, unk05: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_16eaf0.h"
#include "ExtraRunOncePacks_1826a0.h"

// When a package is scheduled.
struct PackageSchedule
{
    float        GetStartHour() const;  // callee at 0x4a56d0
    std::int32_t GetDuration() const { return duration; }

    std::int8_t  month;      // 00
    std::int8_t  dayOfWeek;  // 01
    std::int8_t  date;       // 02
    std::int8_t  hour;       // 03
    std::int8_t  minute;     // 04
    std::uint8_t unk05[3];   // 05
    std::int32_t duration;   // 08, in minutes
};
static_assert(sizeof(PackageSchedule) == 0xC, "PackageSchedule size");

// Partial view: only the schedule is read.
class TESPackage
{
public:
    std::uint8_t    unk00[0x50];  // 00
    PackageSchedule packSched;    // 50
};
static_assert(offsetof(TESPackage, packSched) == 0x50, "TESPackage::packSched offset");
