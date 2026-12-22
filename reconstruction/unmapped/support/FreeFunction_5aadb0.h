// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5aadb0, Source_5aadb0, unknown, name, Callback_5aadb0, invoke, flags, Enable_5aadb0, Disable_5aadb0, fallback_5aadb0, dispatcher_5aadb0, Send_5aadb0: GUESS(low)
#pragma once

struct Source_5aadb0 {
    unsigned char unknown[0x18];
    const char* name;
};

struct Callback_5aadb0 {
    void (*invoke)();
    unsigned flags;
};

void Enable_5aadb0();
void Disable_5aadb0();
extern const char fallback_5aadb0[];
extern void* dispatcher_5aadb0;
void Send_5aadb0(void*, unsigned, const char*, Callback_5aadb0);

void Function5aadb0(Source_5aadb0* source, bool enabled);
