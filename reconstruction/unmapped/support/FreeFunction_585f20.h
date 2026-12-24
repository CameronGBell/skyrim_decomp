// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function585f20, Callback_585f20, elapsed_585f20, total_585f20, limit_585f20, delta_585f20, interval_585f20, queue_585f20, operations_585f20, Submit_585f20, operations, storage, active: GUESS(low)
#pragma once

struct Callback_585f20 {
    const void* operations;
    char storage[48];
    Callback_585f20* active;
};

extern float elapsed_585f20;
extern float total_585f20;
extern const float limit_585f20;
extern float delta_585f20;
extern const float interval_585f20;
extern void* queue_585f20;
extern const char operations_585f20[];
extern void Submit_585f20(void*, Callback_585f20*);

void Function585f20();  // compared: 0x585f20
