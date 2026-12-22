// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1f0a0, Queue_d1f0a0, Result_d1f0a0, entries, count, active, storage, Lookup_d1f0a0, Process_d1f0a0, Release_d1f0a0, unknown: GUESS(low)
#pragma once

struct Queue_d1f0a0 {
    unsigned char unknown[0x188];
    void** entries;
    unsigned long long count;
};

struct Result_d1f0a0 {
    bool active;
    unsigned char storage[31];
};

void* Lookup_d1f0a0(Queue_d1f0a0* queue);
void Process_d1f0a0(Queue_d1f0a0* queue, void* input, Result_d1f0a0* result);
void Release_d1f0a0(Result_d1f0a0* result);

void Functiond1f0a0(Queue_d1f0a0* queue, void* input);
