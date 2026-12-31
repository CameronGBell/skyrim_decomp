// Source exposure: mixed (the pinned image listing; a CrashLogger PDB layout; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceMenuSlider, its members: CRASHLOGGER_PDB(59818@2026.10.24); callback is a block of bytes there
// SetScale, unk12C, unk134, a_min, a_max, a_value, a_interval, a_filterFlag, a_type, a_name, a_callback, a_index, a_id, a_unk12C, a_unk134: GUESS(low)
// filterFlag, type: OBSERVED; signed here, as RaceSexMenu::LoadSliders at 0x96d6d0 reads them, unsigned in the CrashLogger PDB
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstddef>

#include <cstdint>
#include <cstring>

// One slider of the race menu. The compared function is called by RaceSexMenu::LoadSliders at 0x96d6d0, which fills the members.
struct RaceMenuSlider
{
    // A slider of one tab and type, with its scale, its texts and its numbers. The callback's name is copied into the slider; of its own name it keeps the pointer.
    RaceMenuSlider(std::int32_t a_filterFlag, std::int32_t a_type, float a_min, float a_max, float a_value, float a_interval, const char* a_name, const char* a_callback, std::uint32_t a_index, std::uint32_t a_id, std::uint32_t a_unk12C, bool a_unk134) :
        filterFlag(a_filterFlag), type(a_type), name(a_name), index(a_index), id(a_id), unk12C(a_unk12C), unk134(a_unk134)
    {
        strcpy_s(callback, sizeof(callback), a_callback);
        SetScale(a_min, a_max, a_value, a_interval);
    }

    // Sets the range of the slider, its position and the size of a step; all four are 0 before.
    void SetScale(float a_min, float a_max, float a_value, float a_interval)
    {
        min = a_min;
        max = a_max;
        value = a_value;
        interval = a_interval;
    }

    float         min = 0.0f;           // 000
    float         max = 0.0f;           // 004
    float         value = 0.0f;         // 008
    float         interval = 0.0f;      // 00C
    std::int32_t  filterFlag;           // 010
    std::int32_t  type;                 // 014
    const char*   name;                 // 018
    char          callback[260];        // 020, a text that is copied in with this limit
    std::uint32_t index;                // 124
    std::uint32_t id;                   // 128
    std::uint32_t unk12C;               // 12C
    float         currentValue = 0.0f;  // 130
    bool          unk134;               // 134
};
static_assert(offsetof(RaceMenuSlider, index) == 0x124, "RaceMenuSlider::index offset");
static_assert(offsetof(RaceMenuSlider, currentValue) == 0x130, "RaceMenuSlider::currentValue offset");
static_assert(sizeof(RaceMenuSlider) == 0x138, "the step between two elements");
