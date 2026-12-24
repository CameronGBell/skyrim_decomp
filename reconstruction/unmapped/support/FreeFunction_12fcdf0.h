// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12fcdf0, Lock_12fcdf0, Range_12fcdf0, Pair_12fcdf0, lock, first, last, opaque, gap, prefix, left, right, enter_12fcdf0, leave_12fcdf0, empty_12fcdf0: GUESS(low)
#pragma once

#include <cstdint>

struct Lock_12fcdf0 {
    std::uint64_t opaque[5];
};

void enter_12fcdf0(Lock_12fcdf0*);
void leave_12fcdf0(Lock_12fcdf0*);

struct Range_12fcdf0 {
    Lock_12fcdf0 lock;
    void* first;
    void* last;

    bool empty_12fcdf0()
    {
        enter_12fcdf0(&lock);
        auto begin = first;
        auto end = last;
        leave_12fcdf0(&lock);
        return begin == end;
    }
};

struct Pair_12fcdf0 {
    std::uint64_t prefix[2];
    Range_12fcdf0 left;
    std::uint64_t gap;
    Range_12fcdf0 right;
};

bool Function12fcdf0(Pair_12fcdf0* pair);
