// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13005f0, Reset13005f0, Append13005f0, g_prefix13005f0, g_separator13005f0: GUESS(low)
#pragma once

void Reset13005f0(void* output);
void Append13005f0(void* output, const char* text);
extern const char g_prefix13005f0[];
extern const char g_separator13005f0[];

void Function13005f0(void* output, const char* first, const char* second);
