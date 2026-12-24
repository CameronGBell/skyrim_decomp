// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15d3c50, elapsed15d3c50, count15d3c50, last15d3c50, period15d3c50, state15d3c50, Prepare15d3c50, Begin15d3c50, Advance15d3c50: GUESS(low)
#pragma once

extern "C" {
extern float elapsed15d3c50;
extern unsigned count15d3c50;
extern unsigned last15d3c50;
extern const float period15d3c50;
extern unsigned char state15d3c50[];
void Prepare15d3c50(void*);
float Begin15d3c50();
void Advance15d3c50(float, float);
}

void Function15d3c50(void*, float delta);
