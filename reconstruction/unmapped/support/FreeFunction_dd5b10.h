// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd5b10, Ownerdd5b10, Dispatchdd5b10, Slotdd5b10, Releasedd5b10, unknown, accepts, gap, detach, object, dispatch, slot: GUESS(low)
#pragma once

struct Ownerdd5b10;

struct Dispatchdd5b10 {
    void (*unknown[18])();
    bool (*accepts)(Ownerdd5b10*, void*, void*, void*);
    void (*gap[7])();
    void (*detach)(Ownerdd5b10*);
};

struct Slotdd5b10 {
    void* unknown;
    void* object;
};

struct Ownerdd5b10 {
    Dispatchdd5b10* dispatch;
    void* unknown[2];
    Slotdd5b10* slot;
};

extern "C" void Releasedd5b10(void*);

void Functiondd5b10(Ownerdd5b10* owner, void* first, void* second, void* object);
