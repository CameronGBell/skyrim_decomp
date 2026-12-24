// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function378bc0, resolve_378bc0, notify_378bc0, g_event_378bc0, g_listener_378bc0, g_result_378bc0: GUESS(low)
#pragma once

extern "C" bool resolve_378bc0(void*, void*, void*, void*, void*, void*, void*, unsigned*);
extern "C" void notify_378bc0(void*, const char*, unsigned);
extern "C" const char g_event_378bc0[];
extern "C" void* g_listener_378bc0;
extern "C" unsigned g_result_378bc0;

bool Function378bc0(void* context, void* key, void* first, void* second,
    void* third, void* fourth, void*, void* options);
