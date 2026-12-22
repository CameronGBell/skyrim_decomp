// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128eb40, Size128eb40, Measure128eb40: GUESS(low)
#pragma once

using Size128eb40 = unsigned long long;
extern "C" int (*Measure128eb40)(Size128eb40*, void*, Size128eb40, void**, Size128eb40, void*);

Size128eb40 Function128eb40(void* output, Size128eb40 capacity, void* input, Size128eb40 length);  // compared: 0x128eb40
