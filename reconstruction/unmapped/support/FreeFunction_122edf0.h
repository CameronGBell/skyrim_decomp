// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Element_122edf0, storage, Array_122edf0, mode, external, local, Process_122edf0, element, Function122edf0, array, start, count: GUESS(low)
#pragma once

struct Element_122edf0 {
    unsigned char storage[0xA8];
};

struct Array_122edf0 {
    int mode;
    union {
        Element_122edf0* external;
        Element_122edf0 local[1];
    };
};

extern "C" void Process_122edf0(Element_122edf0* element);

void Function122edf0(Array_122edf0* array, unsigned start, unsigned count);
