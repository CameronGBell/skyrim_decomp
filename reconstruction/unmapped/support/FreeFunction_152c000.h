// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function152c000, Handler152c000, Dispatch152c000, dispatch, unknown, invoke, Forward152c000, Submit152c000: GUESS(low)
#pragma once

struct Handler152c000;

struct Dispatch152c000
{
    void (*unknown[23])();
    void (*invoke)(Handler152c000*, void*, void*, unsigned);
};

struct Handler152c000
{
    const Dispatch152c000* dispatch;
};

void Forward152c000(Handler152c000*, void*, void*, bool, bool);
void Submit152c000(void*, Handler152c000*, bool);
void Function152c000(unsigned mode, Handler152c000* handler, void* first, void* second,
    void* context, void* destination, bool option, bool enabled);
