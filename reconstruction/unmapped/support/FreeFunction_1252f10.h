// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1252f10, State1252f10, unknown, enabled, updateChildren, busy, pending, gap, first, middle, second, tail, reserved, third, fourth, Update1252f10, UpdateFirst1252f10, UpdateSecond1252f10, UpdateThird1252f10, UpdateFourth1252f10, Finish1252f10: GUESS(low)
#pragma once

struct State1252f10 {
    char unknown[9];
    bool enabled;
    bool updateChildren;
    char gap[2];
    bool busy;
    bool pending;
    char middle[41];
    void* first;
    char tail[8];
    void* second;
    char reserved[112];
    void* third;
    void* fourth;
};

extern "C" {
void Update1252f10(State1252f10*);
void UpdateFirst1252f10(void*);
void UpdateSecond1252f10(void*);
void UpdateThird1252f10(void*);
void UpdateFourth1252f10(void*);
void Finish1252f10(State1252f10*);
}

void Function1252f10(State1252f10* state);
