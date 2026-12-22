// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function100f230, Description100f230, width, height, details, Surface100f230, reserved0, reserved1, reserved2, reserved3, reserved4, reserved5, reserved6, reserved7, reserved8, reserved9, release, describe, Provider100f230, acquire, Source100f230, prefix, provider: GUESS(low)
#pragma once

struct Description100f230 {
    unsigned width;
    unsigned height;
    unsigned details[10];
};

struct Surface100f230 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual unsigned release() = 0;
    virtual void reserved3() = 0;
    virtual void reserved4() = 0;
    virtual void reserved5() = 0;
    virtual void reserved6() = 0;
    virtual void reserved7() = 0;
    virtual void reserved8() = 0;
    virtual void reserved9() = 0;
    virtual long describe(Description100f230*) = 0;
};

struct Provider100f230 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual void reserved4() = 0;
    virtual void reserved5() = 0;
    virtual void reserved6() = 0;
    virtual long acquire(Surface100f230**) = 0;
};

struct Source100f230 {
    unsigned char prefix[16];
    Provider100f230* provider;
};

void Function100f230(void*, Source100f230* source, unsigned* width, unsigned* height);
