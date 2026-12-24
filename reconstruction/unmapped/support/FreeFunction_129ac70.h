// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function129ac70, State_129ac70, unknown, ready, report_129ac70, g_condition_129ac70, g_message_129ac70, g_file_129ac70: GUESS(low)
#pragma once

#include <intrin.h>

struct State_129ac70 {
    unsigned char unknown[0x120];
    bool ready;
};

extern "C" {
extern const char g_condition_129ac70[];
extern const char g_message_129ac70[];
extern const char g_file_129ac70[];
bool report_129ac70(const char*, const char*, const char*, unsigned);
}

extern "C" State_129ac70* Function129ac70(State_129ac70* state);  // compared: 0x129ac70
