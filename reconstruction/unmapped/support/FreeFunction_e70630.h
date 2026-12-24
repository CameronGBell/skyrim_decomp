// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione70630, Settings_e70630, unknown_e70630, angle_e70630, reserved_e70630, components_e70630, Controller_e70630, prefix_e70630, gap_e70630, settings_e70630, Transform_e70630: GUESS(low)
#pragma once

#include <cstdint>

struct Settings_e70630 {
    std::uint8_t unknown_e70630[0xe8c];
    float angle_e70630;
    std::uint8_t reserved_e70630[8];
    float components_e70630[6];
};

struct Controller_e70630 {
    std::uint8_t prefix_e70630[0x44];
    float angle_e70630;
    std::uint8_t gap_e70630[0x10];
    Settings_e70630* settings_e70630;
};

extern "C" float Transform_e70630(float);

void Functione70630(Controller_e70630* controller, float angle);
