// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1453f00, context, Owner_1453f00, owner, output, argument, mode, unknown, storage, Request_1453f00, descriptor, g_descriptor_1453f00, g_name_1453f00, Try_1453f00, Callback_1453f00, Fallback_1453f00: GUESS(low)
#pragma once

struct Owner_1453f00 {
    char unknown[0x1598];
    char storage[1];
};

struct Request_1453f00 {
    const void* descriptor;
    void* context;
    void** output;
    void* argument;
};

extern "C" {
    extern const char g_descriptor_1453f00[];
    extern const char g_name_1453f00[];
    void Try_1453f00(void*, Owner_1453f00*, void**, void*, int);
    void Callback_1453f00(Request_1453f00*);
    void Fallback_1453f00(Request_1453f00*, const char*, void (*)(Request_1453f00*), void*, bool, bool);
}

void Function1453f00(void* context, Owner_1453f00* owner, void** output, void* argument, int mode);
