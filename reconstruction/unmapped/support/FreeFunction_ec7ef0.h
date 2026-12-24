// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Handle_ec7ef0, Object_ec7ef0, value, handle, data, owner, Prepare_ec7ef0, g_owner_ec7ef0: GUESS(low)
#pragma once

struct Handle_ec7ef0 {
    void* value;
    explicit Handle_ec7ef0(void*);
    ~Handle_ec7ef0();
};

extern void Prepare_ec7ef0(void*);
extern void* g_owner_ec7ef0;

struct Object_ec7ef0 {
    Handle_ec7ef0 handle;
    unsigned char data[0xb0];
    void* owner;

    Object_ec7ef0();
    inline explicit Object_ec7ef0(void* source) : handle(source), data{}
    {
        Prepare_ec7ef0(data);
        owner = source;
    }
};
