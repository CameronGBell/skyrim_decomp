// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1387180, Target1387180, reserved0, reserved1, invoke, Control1387180, unknown, token, Handle1387180, ~Handle1387180, target, control, release1387180, Provider1387180, Source1387180, provider, acquire1387180: GUESS(low)
#pragma once

struct Target1387180 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void invoke() = 0;
};

struct Control1387180 {
    void* unknown[2];
    void* token;
};

void release1387180(void**);

struct Handle1387180 {
    Target1387180* target;
    Control1387180* control;

    ~Handle1387180()
    {
        if (control) {
            release1387180(&control->token);
        }
    }
};

struct Provider1387180 {
    Handle1387180 acquire1387180();
};

struct Source1387180 {
    void* unknown;
    Provider1387180 provider;
};

void Function1387180(Source1387180* source);  // compared: 0x1387180
