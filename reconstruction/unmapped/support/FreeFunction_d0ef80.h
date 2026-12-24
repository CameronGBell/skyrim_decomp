// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0ef80, Value_d0ef80, Defaults_d0ef80, Context_d0ef80, prefix, references, primary, reserved, fallback, defaults, Resolve_d0ef80: GUESS(low)
#pragma once

struct Value_d0ef80 {
    char prefix[16];
    unsigned references;
};

struct Defaults_d0ef80 {
    char prefix[16];
    Value_d0ef80* primary;
    char reserved[400];
    Value_d0ef80* fallback;
};

struct Context_d0ef80 {
    char prefix[240];
    Defaults_d0ef80* defaults;
};

extern "C" void Resolve_d0ef80(const unsigned char*, Value_d0ef80**, Context_d0ef80*, int, bool);

Value_d0ef80** Functiond0ef80(const unsigned char* input, Value_d0ef80** out, Context_d0ef80* context, unsigned kind);
