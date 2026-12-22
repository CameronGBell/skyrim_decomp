// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd5c70, Valuecd5c70, Providercd5c70, Statecd5c70, reserved, reserved0, reserved1, reserved2, reserved3, reserved5, reserved6, read, ready, value, prefix, fallback, gap, provider: GUESS(low)
#pragma once

struct Valuecd5c70 {
    virtual void reserved() = 0;
    virtual float read() = 0;
};

struct Providercd5c70 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual bool ready() = 0;
    virtual void reserved5() = 0;
    virtual void reserved6() = 0;
    virtual Valuecd5c70* value() = 0;
};

struct Statecd5c70 {
    unsigned char prefix[0x74];
    float fallback;
    unsigned char gap[0x40];
    Providercd5c70* provider;
};

float Functioncd5c70(Statecd5c70* state);  // compared: 0xcd5c70
