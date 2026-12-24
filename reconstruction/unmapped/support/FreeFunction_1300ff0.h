// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1300ff0, Writer_1300ff0, State_1300ff0, reserved_1300ff0, state_1300ff0, reset_1300ff0, configure_1300ff0, append_1300ff0, prefix_1300ff0, separator_1300ff0, suffix_1300ff0, count_1300ff0, active_1300ff0: GUESS(low)
#pragma once

struct State_1300ff0 {
    unsigned count_1300ff0;
    bool active_1300ff0;
};

struct Writer_1300ff0 {
    unsigned char reserved_1300ff0[0x1020];
    State_1300ff0 state_1300ff0;
};

void reset_1300ff0(Writer_1300ff0* writer, const char* text);
void configure_1300ff0(State_1300ff0* state_1300ff0, const State_1300ff0& initial);
void append_1300ff0(Writer_1300ff0* writer, const char* text);
extern const char prefix_1300ff0[];
extern const char separator_1300ff0[];
extern const char suffix_1300ff0[];

void Function1300ff0(Writer_1300ff0* writer, const char* text);
