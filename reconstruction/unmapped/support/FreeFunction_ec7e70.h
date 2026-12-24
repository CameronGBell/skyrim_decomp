// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec7e70, Base_ec7e70, ~Base_ec7e70, Payload_ec7e70, g_context_ec7e70, context, storage, payload, base, initialize_ec7e70: GUESS(low)
#pragma once

struct Base_ec7e70
{
    void* context;
    explicit Base_ec7e70(void*);
    ~Base_ec7e70();
};

struct Payload_ec7e70
{
    unsigned char storage[0xb0];
};

void initialize_ec7e70(Payload_ec7e70*);

struct Functionec7e70
{
    Base_ec7e70 base;
    Payload_ec7e70 payload;
    void* context;

    Functionec7e70();
    inline explicit Functionec7e70(void* source) : base(source), payload()
    {
        initialize_ec7e70(&payload);
        context = source;
    }
};

extern void* g_context_ec7e70;
