// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1183820, Settings_1183820, first_1183820, second_1183820, third_1183820, fourth_1183820, fifth_1183820, handle_1183820, mode_1183820, enabled_1183820, visible_1183820, left_1183820, top_1183820, right_1183820, bottom_1183820, Owner_1183820, unknown_1183820, settings_1183820, Context_1183820, prefix_1183820, owner_1183820, AssignHandle_1183820: GUESS(low)
#pragma once

struct Settings_1183820 {
    unsigned first_1183820, second_1183820, third_1183820, fourth_1183820, fifth_1183820;
    void* handle_1183820;
    unsigned char mode_1183820, enabled_1183820, visible_1183820;
    unsigned left_1183820, top_1183820, right_1183820, bottom_1183820;
};

struct Owner_1183820 {
    unsigned char unknown_1183820[0x330];
    Settings_1183820 settings_1183820;
};

struct Context_1183820 {
    unsigned char prefix_1183820[0x18];
    Owner_1183820* owner_1183820;
};

extern "C" void AssignHandle_1183820(void**, void* const*);

void Function1183820(Context_1183820* context, const Settings_1183820* source);
