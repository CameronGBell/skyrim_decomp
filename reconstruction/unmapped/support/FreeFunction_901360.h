// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function901360, Item901360, Options901360, Context901360, Result901360, unknown, key, indirect, item, reserved, options, value, Resolve901360, g_handler901360, HandleValue901360, HandleItem901360: GUESS(low)
#pragma once

struct Item901360 {
    unsigned char unknown[48];
    void* key;
};

struct Options901360 {
    unsigned char unknown[16];
    bool indirect;
};

struct Context901360 {
    unsigned char unknown[24];
    Item901360* item;
    void* reserved;
    Options901360* options;
};

struct Result901360 {
    void* unknown;
    void* value;
};

extern "C" Result901360* Resolve901360(void*);
extern "C" void* g_handler901360;
extern "C" void HandleValue901360(void*, void*);
extern "C" void HandleItem901360(void*, Item901360*);

extern "C" void Function901360(Context901360* context);
