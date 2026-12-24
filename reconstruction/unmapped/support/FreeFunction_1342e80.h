// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1342e80, Item_1342e80, Handle_1342e80, Factory_1342e80, Context_1342e80, unused, reserved0, reserved1, reserved2, value, item, release, create, factory, destroy_1342e80: GUESS(low)
#pragma once

struct Item_1342e80 {
    char unused[0x90];
    void* value;
};

struct Handle_1342e80 {
    Item_1342e80* item;
    void (*release)(Item_1342e80*);

    ~Handle_1342e80()
    {
        if (release)
            release(item);
    }
};

struct Factory_1342e80 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual Handle_1342e80 create() = 0;
};

struct Context_1342e80 {
    char unused[0x21fc0];
    Factory_1342e80* factory;
};

extern "C" void destroy_1342e80(Item_1342e80*);

Handle_1342e80* Function1342e80(Context_1342e80* context, Handle_1342e80* output, void* value);
