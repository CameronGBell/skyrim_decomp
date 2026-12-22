// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12c1340, Collection12c1340, unknown12c1340, result12c1340, reserved12c1340, entries12c1340, capacity12c1340, count12c1340, ProcessEntry12c1340: GUESS(low)
#pragma once

struct Collection12c1340 {
    unsigned char unknown12c1340[0x50];
    unsigned result12c1340;
    unsigned char reserved12c1340[12];
    void** entries12c1340;
    unsigned long long capacity12c1340;
    unsigned count12c1340;
};

extern "C" void ProcessEntry12c1340(void* entry);

unsigned Function12c1340(Collection12c1340* collection);
