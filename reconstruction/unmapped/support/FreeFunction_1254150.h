// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1254150, Filter_1254150, unknown, enabled, Capture_1254150, result, argument, Callback_1254150, table, capture, reserved, active, g_table_1254150, submit_1254150, finish_1254150: GUESS(low)
#pragma once

struct Filter_1254150
{
    unsigned char unknown[9];
    bool enabled;
};

struct Capture_1254150
{
    int* result;
    void* argument;
};

struct Callback_1254150
{
    const void* table;
    Capture_1254150 capture;
    unsigned char reserved[32];
    Callback_1254150* active;
};

extern const void* const g_table_1254150[];
void* submit_1254150(void*, Callback_1254150*);
void finish_1254150(void*);

int Function1254150(Filter_1254150* filter, void* receiver, void* argument);
