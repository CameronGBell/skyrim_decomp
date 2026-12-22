// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_931fe0, unknown, flags, tail, State_931fe0, prefix, entries, count, reserved, context, current, GetService_931fe0, Notify_931fe0, service, Reset_931fe0, Function931fe0, state, notify, entry: GUESS(low)
#pragma once

struct Entry_931fe0 {
    unsigned char unknown[0x18];
    unsigned flags;
    unsigned tail;
};

struct State_931fe0 {
    unsigned char prefix[0x10];
    Entry_931fe0* entries;
    unsigned char unknown[8];
    unsigned count;
    unsigned reserved;
    unsigned char context[0x18];
    unsigned current;
};

extern "C" void* GetService_931fe0();
extern "C" void Notify_931fe0(void* service);
extern "C" void Reset_931fe0(void* context, Entry_931fe0* entry);

void Function931fe0(State_931fe0* state, bool notify);
