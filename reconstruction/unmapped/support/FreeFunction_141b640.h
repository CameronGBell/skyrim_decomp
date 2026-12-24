// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function141b640, Wrapper_141b640, Action_141b640, Argument_141b640, Build_141b640, Apply_141b640, object, destroy, owner, values: GUESS(low)
#pragma once

struct Argument_141b640 {
    unsigned long long values[2];
};

struct Action_141b640 {
    void* object;
    void (*destroy)(void*);

    ~Action_141b640()
    {
        if (destroy)
            destroy(object);
    }
};

struct Wrapper_141b640 {
    void* owner;
    Action_141b640 Build_141b640(void*, Argument_141b640, void*, void*);
};

void Apply_141b640(void*, void*, const Action_141b640&);

void* Function141b640(Wrapper_141b640* wrapper, void* result, void* source,
    const Argument_141b640* argument, void* first, void* second);
