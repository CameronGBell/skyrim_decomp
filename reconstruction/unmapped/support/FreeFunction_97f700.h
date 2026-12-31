// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function97f700, StatsMenu_97f700, PlaySound_97f700, RoundHalfUp_97f700, g_soundName_97f700: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

extern const char g_soundName_97f700[];  // external: 0x1b58fa0

void PlaySound_97f700(const char* a_soundName);  // external: 0x9920a0

inline float RoundHalfUp_97f700(float a_value)
{
    const std::int32_t whole = static_cast<std::int32_t>(a_value);
    const std::int32_t adjust = (a_value - static_cast<float>(whole) >= 0.5f) ? 1 : 0;
    return static_cast<float>(whole + adjust);
}

struct StatsMenu_97f700
{
    float GetAngle();         // external: 0x97d150
    void  UpdateSelection();  // external: 0x97a2e0

    std::uint8_t  unk000[0x1B8];     // 000
    std::int32_t  state1B8;          // 1B8
    std::uint32_t unk1BC;            // 1BC
    std::int32_t  selectedSkill1C0;  // 1C0
    std::uint8_t  unk1C4[0x14C];     // 1C4
    std::uint32_t count310;          // 310
};
static_assert(offsetof(StatsMenu_97f700, state1B8) == 0x1B8, "StatsMenu_97f700::state1B8 offset");
static_assert(offsetof(StatsMenu_97f700, selectedSkill1C0) == 0x1C0, "StatsMenu_97f700::selectedSkill1C0 offset");
static_assert(offsetof(StatsMenu_97f700, count310) == 0x310, "StatsMenu_97f700::count310 offset");

void Function97f700(StatsMenu_97f700* a_menu);  // compared: 0x97f700
