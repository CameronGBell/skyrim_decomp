// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Owner648cf0, Registry648cf0, active648cf0, registerOwner648cf0, SlotA648cf0, SlotB648cf0, SlotC648cf0, data648cf0, link648cf0, first648cf0, second648cf0, third648cf0, index648cf0, reserved648cf0, Group648cf0, group648cf0, Head648cf0, Tail648cf0, head648cf0, tail648cf0: GUESS(low)
#pragma once

#include <cstdint>

struct Owner648cf0;
extern "C" Owner648cf0* active648cf0;

static inline void registerOwner648cf0(Owner648cf0* owner);

struct Registry648cf0 {
    std::uint64_t data648cf0;
    explicit Registry648cf0(Owner648cf0* owner) { registerOwner648cf0(owner); }
    ~Registry648cf0();
};

struct SlotA648cf0 {
    std::uint64_t data648cf0[7];
    void* link648cf0 = nullptr;
    ~SlotA648cf0();
};

struct SlotB648cf0 {
    std::uint64_t data648cf0[7];
    void* link648cf0 = nullptr;
    ~SlotB648cf0();
};

struct SlotC648cf0 {
    std::uint64_t data648cf0[7];
    void* link648cf0 = nullptr;
    ~SlotC648cf0();
};

struct Head648cf0 {
    std::uint64_t data648cf0[2];
    Head648cf0();
    ~Head648cf0();
};

struct Tail648cf0 {
    Tail648cf0();
};

struct Group648cf0 {
    Head648cf0 head648cf0;
    Tail648cf0 tail648cf0;
};

struct Owner648cf0 : Registry648cf0 {
    SlotA648cf0 first648cf0;
    SlotB648cf0 second648cf0;
    SlotC648cf0 third648cf0;
    std::int64_t index648cf0 = -1;
    std::uint64_t reserved648cf0;
    Group648cf0 group648cf0;

    Owner648cf0();
};

static inline void registerOwner648cf0(Owner648cf0* owner)
{
    active648cf0 = owner;
}
