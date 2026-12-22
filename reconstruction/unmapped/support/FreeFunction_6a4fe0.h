// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6a4fe0, State_6a4fe0, Listener_6a4fe0, Methods_6a4fe0, Owner_6a4fe0, Resolve_6a4fe0, prefix, gap, primary, secondary, slots, notify, methods, source, listener: GUESS(low)
#pragma once

struct State_6a4fe0 {
    unsigned char prefix[0x200];
    unsigned primary;
    unsigned char gap[0x18];
    unsigned secondary;
};

struct Listener_6a4fe0;
struct Methods_6a4fe0 {
    void* slots[17];
    void (*notify)(Listener_6a4fe0*, unsigned char);
};

struct Listener_6a4fe0 {
    const Methods_6a4fe0* methods;
};

struct Owner_6a4fe0 {
    unsigned char prefix[0xf8];
    void* source;
    unsigned char gap[0x50];
    Listener_6a4fe0* listener;
};

extern "C" State_6a4fe0* Resolve_6a4fe0(void* source);

void Function6a4fe0(Owner_6a4fe0* owner, unsigned char value);
