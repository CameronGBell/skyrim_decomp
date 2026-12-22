// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function405b70, Owner_405b70, unknown, target, Has_405b70, Set_405b70, Notify_405b70, g_listener_405b70, key_405b70, Value_405b70, value, bits: GUESS(low)
#pragma once

union Value_405b70 {
    float value;
    unsigned bits;
};

struct Owner_405b70 {
    unsigned char unknown[0x10];
    void* target;
};

extern "C" {
    bool Has_405b70(void*, unsigned);
    void Set_405b70(void*, unsigned, Value_405b70);
    void Notify_405b70(void*, void*);
    extern void* g_listener_405b70;
}

void Function405b70(Owner_405b70* owner, float value);  // compared: 0x405b70
