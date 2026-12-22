// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionded490, Receiver_ded490, Router_ded490, reserved, first, second, receiver, flag, unknown, gap: GUESS(low)
#pragma once

struct Receiver_ded490
{
    virtual void reserved() = 0;
    virtual void first(void*, int, void*, void*, unsigned char) = 0;
    virtual void second(void*, int, void*, void*, unsigned char) = 0;
};

struct Router_ded490
{
    unsigned char unknown[0x10];
    Receiver_ded490* receiver;
    unsigned char gap[0x64c];
    unsigned char flag;
};

void Functionded490(Router_ded490* router, void* source, short value, void* context, void* data, int event);
