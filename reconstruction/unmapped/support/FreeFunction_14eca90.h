// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14eca90, Listener14eca90, Methods14eca90, methods, preceding, notify, g_listeners14eca90, g_context14eca90, finish14eca90: GUESS(low)
#pragma once

struct Listener14eca90;

struct Methods14eca90
{
    void (*preceding[9])();
    void (*notify)(Listener14eca90*, unsigned char);
};

struct Listener14eca90
{
    const Methods14eca90* methods;
};

extern Listener14eca90* g_listeners14eca90[18];
extern void* g_context14eca90;
extern void finish14eca90(void* context);

void Function14eca90(unsigned char event);
