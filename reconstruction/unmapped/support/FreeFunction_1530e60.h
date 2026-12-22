// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1530e60, State_1530e60, Callback_1530e60, First_1530e60, Second_1530e60, AlternateFirst_1530e60, AlternateSecond_1530e60, Apply_1530e60, prefix, first, second, reserved, firstData, secondData: GUESS(low)
#pragma once

using Callback_1530e60 = void (*)();

struct State_1530e60
{
    char prefix[0x40];
    Callback_1530e60 first;
    Callback_1530e60 second;
    char reserved[0x28];
    void* firstData;
    void* secondData;
};

extern "C" void First_1530e60();
extern "C" void Second_1530e60();
extern "C" void AlternateFirst_1530e60();
extern "C" void AlternateSecond_1530e60();
extern "C" void Apply_1530e60(State_1530e60*, Callback_1530e60, void*);

void Function1530e60(State_1530e60* state, int mode);
