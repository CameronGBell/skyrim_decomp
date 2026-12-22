// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1080, Prepare11a1080, Apply11a1080: GUESS(low)
#pragma once

extern "C" void Prepare11a1080(void* context, char* buffer, const void* input);
extern "C" void* Apply11a1080(void* context, const void* input);

void* Function11a1080(void* context, const void* input);  // compared: 0x11a1080
