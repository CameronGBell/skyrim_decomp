// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Block_e62c30, head, unknown, State_e62c30, first, second, extra, minimum, maximum, scaleX, scaleY, offsetX, offsetY, ResetFirst_e62c30, block, ResetSecond_e62c30, Functione62c30, state: GUESS(low)
#pragma once

struct Block_e62c30 {
    void* head;
    unsigned char unknown[24];
};

struct State_e62c30 {
    void* unknown;
    Block_e62c30 first;
    Block_e62c30 second;
    void* extra;
    int minimum;
    int maximum;
    float scaleX;
    float scaleY;
    float offsetX;
    float offsetY;
};

extern "C" void ResetFirst_e62c30(Block_e62c30* block);
extern "C" void ResetSecond_e62c30(Block_e62c30* block);

void Functione62c30(State_e62c30* state);
