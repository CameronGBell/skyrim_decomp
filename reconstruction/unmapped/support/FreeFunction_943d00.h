// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function943d00, Source_943d00, Options_943d00, State_943d00, prefix, handle, enabled, source, reserved, options, g_delay_943d00, g_manager_943d00, SetDelay_943d00, Resolve_943d00, Select_943d00, Clear_943d00: GUESS(low)
#pragma once

struct Source_943d00 {
    unsigned char prefix[0x48];
    void* handle;
};

struct Options_943d00 {
    unsigned char prefix[0x10];
    bool enabled;
};

struct State_943d00 {
    unsigned char prefix[0x18];
    Source_943d00* source;
    void* reserved;
    Options_943d00* options;
};

extern "C" {
    extern const float g_delay_943d00;
    extern void* g_manager_943d00;
    void SetDelay_943d00(float);
    void* Resolve_943d00(void*);
    void Select_943d00(void*, void*);
    void Clear_943d00(void*);
}

void Function943d00(State_943d00* state);
