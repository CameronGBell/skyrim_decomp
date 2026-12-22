// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function100f310, Info100f310, unknown, value, tail, Resource100f310, release, describe, Provider100f310, slot0, slot1, slot3, slot4, slot5, slot6, slot7, slot8, slot9, slot2, acquire, Context100f310, provider: GUESS(low)
#pragma once

struct Info100f310
{
    unsigned char unknown[16];
    unsigned value;
    unsigned char tail[28];
};

struct Resource100f310
{
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual unsigned release() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual long describe(Info100f310*) = 0;
};

struct Provider100f310
{
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual long acquire(Resource100f310**) = 0;
};

struct Context100f310
{
    void* unknown[2];
    Provider100f310* provider;
};

unsigned Function100f310(void*, const Context100f310* context);  // compared: 0x100f310
