// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function131e030, Parameters131e030, values, Allocate131e030, Construct131e030: GUESS(low)
#pragma once

struct Parameters131e030 { unsigned values[4]; };

extern "C" void* (*Allocate131e030)(unsigned);
extern "C" void* Construct131e030(void*, void*, unsigned, Parameters131e030, void*);

void* Function131e030(void* const* owner, const unsigned* index, const Parameters131e030* parameters, void* context);
