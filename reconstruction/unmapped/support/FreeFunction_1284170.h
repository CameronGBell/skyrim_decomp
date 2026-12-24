// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1284170, State_1284170, unknown, ready, Report_1284170, g_condition_1284170, g_message_1284170, g_file_1284170: GUESS(low)
#pragma once

#include <intrin.h>

struct State_1284170 {
    unsigned char unknown[0x110];
    bool ready;
};

extern "C" {
extern const char g_condition_1284170[];
extern const char g_message_1284170[];
extern const char g_file_1284170[];
bool Report_1284170(const char*, const char*, const char*, int);
}

State_1284170* Function1284170(State_1284170* state);
