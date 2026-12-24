// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1261e30, Base1261e30, Value1261e30, Slot1261e30, Assign1261e30, storage, value, active, prefix, link, remainder: GUESS(low)
#pragma once

struct Base1261e30 {
    Base1261e30();
    ~Base1261e30();
    unsigned char prefix[0x18];
};

struct Value1261e30 : Base1261e30 {
    void* link;
    unsigned char remainder[0x180];
    void Assign1261e30(const Value1261e30& source);

    explicit Value1261e30(const Value1261e30& source) : link(nullptr)
    {
        Assign1261e30(source);
    }
};

struct Slot1261e30 {
    union {
        unsigned char storage[0x1a0];
        Value1261e30 value;
    };
    bool active;
};

Slot1261e30* Function1261e30(Slot1261e30* slot, const Value1261e30& source);
