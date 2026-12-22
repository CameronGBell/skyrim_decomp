// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function429170, Work_429170, Owner_429170, scratch, context, unknown, queue, g_first_429170, g_second_429170, VisitFirst_429170, VisitSecond_429170: GUESS(low)
#pragma once

struct Work_429170 {
    unsigned char scratch[0x208];
    void* context;
};

struct Owner_429170 {
    unsigned char unknown[0x110];
    void* queue;
};

extern "C" {
    extern Owner_429170* g_first_429170;
    extern Owner_429170* g_second_429170;
    void VisitFirst_429170(void** queue, Work_429170** work);
    void VisitSecond_429170(void** queue, Work_429170** work);
}

void Function429170(void* context);
