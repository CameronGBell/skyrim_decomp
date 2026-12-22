// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond86630, Ownerd86630, Contextd86630, Listenerd86630, Methodsd86630, prefix, listener, handle, methods, slots, notify, Lookupd86630, Attachd86630: GUESS(low)
#pragma once

struct Listenerd86630;
struct Methodsd86630 {
    void (*slots[13])();
    void (*notify)(Listenerd86630*, void**, void*);
};

struct Listenerd86630 {
    const Methodsd86630* methods;
};

struct Ownerd86630 {
    unsigned char prefix[0x20];
    Listenerd86630 listener;
};

struct Contextd86630 {
    unsigned char prefix[0xf0];
    void* handle;
};

extern "C" void* Lookupd86630(void*, unsigned);
extern "C" void Attachd86630(void**, Listenerd86630*);

void Functiond86630(Ownerd86630* owner, Contextd86630* context);
