// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond33730, Paird33730, first, second, Providerd33730, Dispatchd33730, slots, fetch, dispatch, Ownerd33730, prefix, provider, Filld33730: GUESS(low)
#pragma once

struct Paird33730 {
    void* first;
    void* second;
};

struct Providerd33730;
struct Dispatchd33730 {
    void* slots[6];
    Paird33730* (*fetch)(Providerd33730*, Paird33730*);
};

struct Providerd33730 {
    const Dispatchd33730* dispatch;
};

struct Ownerd33730 {
    unsigned char prefix[0x98];
    Providerd33730* provider;
};

extern "C" void Filld33730(void* context, Paird33730* output, Paird33730* source);

Paird33730* Functiond33730(Ownerd33730* owner, Paird33730* output, void* context);  // compared: 0xd33730
