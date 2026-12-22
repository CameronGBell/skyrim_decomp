// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3874b0, Text_3874b0, id, object, enabled, text, data, length, empty_3874b0, assign_3874b0, ~Text_3874b0: GUESS(low)
#pragma once

struct Text_3874b0 {
    const char* data;
    unsigned length;
    Text_3874b0() : data(nullptr), length(0) {}
    ~Text_3874b0();
};

struct Function3874b0 {
    unsigned id;
    void* object;
    bool enabled;
    Text_3874b0 text;

    Function3874b0(const Function3874b0& source);
};

extern "C" {
    extern const char empty_3874b0[];
}
void assign_3874b0(Text_3874b0*, const char*, unsigned);
