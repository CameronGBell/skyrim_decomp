// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf6f3e0, Vecf6f3e0, g_defaultf6f3e0, data: GUESS(low) STANDIN
#pragma once

struct Vecf6f3e0
{
    float data[4];
};

extern Vecf6f3e0 g_defaultf6f3e0;

// Copies a 16-byte global vector into the fourth output pointer.
void Functionf6f3e0(void* a_u0, void* a_u1, void* a_u2, Vecf6f3e0* a_out);
