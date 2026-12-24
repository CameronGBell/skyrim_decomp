// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8e3330::Function8e3330, Function8e3330, Handle8e3330, Buffer8e3330, Head8e3330, Tail8e3330, Pair8e3330, value, storage, head, tail, handle, first, second, mode, pair, ReleaseHandle8e3330: GUESS(low)
#pragma once

#include <cstdint>

struct Handle8e3330;
extern "C" void ReleaseHandle8e3330(Handle8e3330*);

struct Handle8e3330 {
    void* value;
    inline ~Handle8e3330() { ReleaseHandle8e3330(this); }
};

struct Buffer8e3330 {
    std::uint64_t storage[6];
    Buffer8e3330();
    ~Buffer8e3330();
};

struct Head8e3330 {
    std::uint64_t storage[2];
    Head8e3330();
    ~Head8e3330();
};

struct Tail8e3330 {
    Tail8e3330();
};

struct Pair8e3330 {
    Head8e3330 head;
    Tail8e3330 tail;
};

struct Function8e3330 {
    Handle8e3330 handle;
    Buffer8e3330 first;
    Buffer8e3330 second;
    unsigned mode;
    Pair8e3330 pair;

    Function8e3330();
};
