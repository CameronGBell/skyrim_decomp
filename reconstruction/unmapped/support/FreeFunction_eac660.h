// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneac660, g_patheac660, g_wideeac660, g_queryeac660, g_copyeac660, Converteac660: GUESS(low)
#pragma once

extern char g_patheac660[260];
extern wchar_t g_wideeac660[1024];
extern const wchar_t* (*g_queryeac660)();
extern void (*g_copyeac660)(wchar_t* output, unsigned size, const wchar_t* input);
void Converteac660(char* output, unsigned size, const wchar_t* input);

const char* Functioneac660();
