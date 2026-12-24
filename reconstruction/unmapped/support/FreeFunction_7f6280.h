// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7f6280, Target_7f6280, Switch_7f6280, Manager_7f6280, unknown, level, enabled, target, g_manager_7f6280, g_level_7f6280, Find_7f6280, Register_7f6280: GUESS(low)
#pragma once

struct Target_7f6280 {
    unsigned char unknown[0x134];
    float level;
};

struct Switch_7f6280 {
    bool enabled;
    unsigned char unknown[31];
    Target_7f6280* target;
};

struct Manager_7f6280;
extern "C" {
extern Manager_7f6280* g_manager_7f6280;
extern const float g_level_7f6280;
void* Find_7f6280(Manager_7f6280*, Target_7f6280*);
void Register_7f6280(Manager_7f6280*, Target_7f6280*, bool);
}

void Function7f6280(Switch_7f6280* state);
