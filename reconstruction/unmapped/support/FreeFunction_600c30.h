// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_600c30, Registration_600c30, Pair_600c30, Head_600c30, Tail_600c30, data, head, tail, unknown, first, second, interval, Current_600c30, SetCurrent_600c30: GUESS(low)
#pragma once

#include <cstdint>

struct Head_600c30 {
    std::uint64_t data[2];
    Head_600c30();
    ~Head_600c30();
};

struct Tail_600c30 {
    std::uint64_t data;
    Tail_600c30();
    ~Tail_600c30();
};

struct Pair_600c30 {
    Head_600c30 head;
    Tail_600c30 tail;
};

struct State_600c30;
extern "C" State_600c30* Current_600c30;

inline void SetCurrent_600c30(State_600c30* owner);

struct Registration_600c30 {
    std::uint64_t unknown;

    inline Registration_600c30(State_600c30* owner) { SetCurrent_600c30(owner); }
    inline ~Registration_600c30() { SetCurrent_600c30(nullptr); }
};

struct State_600c30 : Registration_600c30 {
    Pair_600c30 first;
    Pair_600c30 second;
    float interval;

    State_600c30();
};

inline void SetCurrent_600c30(State_600c30* owner)
{
    Current_600c30 = owner;
}
