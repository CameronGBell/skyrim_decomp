// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneaeb90, Callback_eaeb90, callbacks_eaeb90, count_eaeb90, final_eaeb90, finish_eaeb90, owned_eaeb90, active_eaeb90, resource_eaeb90, Resource_eaeb90, storage, ~Resource_eaeb90: GUESS(low)
#pragma once

using Callback_eaeb90 = void (*)();
struct Resource_eaeb90 {
    unsigned char storage[16];
    ~Resource_eaeb90();
};

extern Callback_eaeb90 callbacks_eaeb90[16];
extern unsigned count_eaeb90;
extern Callback_eaeb90 final_eaeb90;
extern void finish_eaeb90();
extern bool owned_eaeb90;
extern bool active_eaeb90;
extern Resource_eaeb90* resource_eaeb90;

void Functioneaeb90();
