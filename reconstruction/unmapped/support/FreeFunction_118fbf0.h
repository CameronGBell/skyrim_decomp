// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function118fbf0, Pair118fbf0, Values118fbf0, State118fbf0, first, second, pairs, prefix, values, exceedsOne: GUESS(low)
#pragma once

struct Pair118fbf0 {
    float first;
    float second;
};

struct Values118fbf0 {
    Pair118fbf0 pairs[4];
};

struct State118fbf0 {
    unsigned char prefix[12];
    Values118fbf0 values;
    bool exceedsOne;
};

void Function118fbf0(State118fbf0* state, const Values118fbf0& values);
