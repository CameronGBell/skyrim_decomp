// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12c9070, Payload12c9070, Handler12c9070, Dispatch12c9070, prefix, handler, First12c9070, Second12c9070, Invoke12c9070, Missing12c9070: GUESS(low)
#pragma once

struct Payload12c9070 {
    Payload12c9070(const Payload12c9070&);
    ~Payload12c9070();
};

struct Handler12c9070 {
    virtual void First12c9070() = 0;
    virtual void Second12c9070() = 0;
    virtual void Invoke12c9070(unsigned& event, void*& context) = 0;
};

struct Dispatch12c9070 {
    unsigned char prefix[0x38];
    Handler12c9070* handler;
};

extern "C" [[noreturn]] void Missing12c9070();

void Function12c9070(Dispatch12c9070* dispatch, unsigned event, void* context,
                     Payload12c9070 payload);
