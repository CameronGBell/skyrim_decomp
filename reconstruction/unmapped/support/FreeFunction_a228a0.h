// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// First_a228a0, Second_a228a0, first, second, Functiona228a0, Registration_a228a0, initialize_a228a0, registration, storage, ~First_a228a0, ~Second_a228a0, ~Registration_a228a0: GUESS(low)
#pragma once

extern void initialize_a228a0();

struct First_a228a0 {
    unsigned char storage[24];
    ~First_a228a0();
};
struct Second_a228a0 {
    ~Second_a228a0();
};

struct Registration_a228a0 {
    First_a228a0 first;
    Second_a228a0 second;
    Registration_a228a0() { initialize_a228a0(); }
    ~Registration_a228a0();
};

const unsigned char* Functiona228a0();
