// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13ac470, Buffer_13ac470, first, limit, unknown, storage, Measure_13ac470, Prepare_13ac470, Process_13ac470: GUESS(low)
#pragma once

struct Buffer_13ac470 {
    char* first;
    char* limit;
    char unknown[16];
    char storage[1];
};

unsigned long long Measure_13ac470(void* context, void* input);
void Prepare_13ac470(Buffer_13ac470* buffer, unsigned long long size);
void Process_13ac470(void* context, char* data, void* input, unsigned* result);

bool Function13ac470(void* context, void* input, Buffer_13ac470* buffer);
