// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function95e9b0, Request95e9b0, first, second, count, g_finished95e9b0, g_ready95e9b0, g_owner95e9b0, g_key95e9b0, Submit95e9b0, Prepare95e9b0, Update95e9b0: GUESS(low)
#pragma once

struct Request95e9b0 {
    float first;
    float second;
    float count;

    Request95e9b0() : first(0), second(0), count(0) {}
};

extern bool g_finished95e9b0;
extern bool g_ready95e9b0;
extern void* g_owner95e9b0;
extern const char g_key95e9b0[];
void Submit95e9b0(const char* key, Request95e9b0* request);
void Prepare95e9b0();
void Update95e9b0(void* owner);

void Function95e9b0();
