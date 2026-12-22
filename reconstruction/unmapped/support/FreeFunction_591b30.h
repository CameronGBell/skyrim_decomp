// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function591b30, Message591b30, ~Message591b30, unknown, text, g_empty591b30, g_sink591b30, send591b30: GUESS(low)
#pragma once

struct Message591b30 {
    void* unknown[3];
    const char* text;
    ~Message591b30();
};

extern "C" {
    extern const char g_empty591b30[];
    extern void* g_sink591b30;
}
void send591b30(void*, unsigned, const char*);

void Function591b30(void*, Message591b30 message);  // compared: 0x591b30
