// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function60ac50, Request60ac50, Key60ac50, Query60ac50, Test60ac50, Lookup60ac50, Fallback60ac50, g_manager60ac50, id, key, data, unknown: GUESS(low)
#pragma once

struct Request60ac50 {
    void* id;
    char unknown[8];
    struct Key60ac50 { char data[1]; } key;
};

struct Query60ac50 {
    char data[0x30];
    Query60ac50(const Request60ac50::Key60ac50& key);
};

extern void* g_manager60ac50;
bool Test60ac50(const Query60ac50& query);
bool Lookup60ac50(void* manager, const Query60ac50* query);
bool Fallback60ac50(void* manager, void* id);

bool Function60ac50(void*, Request60ac50* request);
