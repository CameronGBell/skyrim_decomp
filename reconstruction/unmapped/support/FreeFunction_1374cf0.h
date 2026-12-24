// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1374cf0, Object_1374cf0, Handle_1374cf0, Factory_1374cf0, Source_1374cf0, dispose_1374cf0, Temporary_1374cf0, prefix, payload, object, cleanup, slot0, slot1, slot2, acquire, factory: GUESS(low)
#pragma once

struct Object_1374cf0 {
    char prefix[0x90];
    void* payload;
};

struct Handle_1374cf0 {
    Object_1374cf0* object;
    void (*cleanup)(Object_1374cf0*);
};

struct Temporary_1374cf0 : Handle_1374cf0 {
    ~Temporary_1374cf0()
    {
        if (cleanup)
            cleanup(object);
    }
};

struct Factory_1374cf0 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual Temporary_1374cf0 acquire() = 0;
};

struct Source_1374cf0 {
    char prefix[0x21fc0];
    Factory_1374cf0* factory;
};

void dispose_1374cf0(Object_1374cf0*);

Handle_1374cf0* Function1374cf0(Source_1374cf0* source, Handle_1374cf0* output, void* payload);
