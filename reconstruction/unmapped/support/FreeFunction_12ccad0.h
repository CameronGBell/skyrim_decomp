// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ccad0, Request12ccad0, id, unknown, context, gap, result, Callback12ccad0, table, request, storage, active, g_table12ccad0, Start12ccad0: GUESS(low)
#pragma once

struct Request12ccad0 {
    unsigned id;
    char unknown[12];
    void* context;
    char gap[24];
    void* result;
};

struct Callback12ccad0 {
    const void* table;
    Request12ccad0* request;
    char storage[40];
    Callback12ccad0* active;
};

extern const void* const g_table12ccad0[];
long long Start12ccad0(void*, unsigned, unsigned, unsigned, Callback12ccad0*);

bool Function12ccad0(Request12ccad0* request);
