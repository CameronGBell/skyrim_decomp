// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function134d780, Object134d780, prefix, middle, tail, ClearTail134d780, ClearMiddle134d780, ClearObject134d780, g_context134d780, g_release134d780: GUESS(low)
#pragma once

struct Object134d780
{
    unsigned char prefix[0xED0];
    unsigned char middle[0x5A8];
    unsigned char tail;
};

extern "C" void ClearTail134d780(void*);
extern "C" void ClearMiddle134d780(void*);
extern "C" void ClearObject134d780(Object134d780*);
extern "C" void* g_context134d780;
extern "C" void (*g_release134d780)(Object134d780*);

void Function134d780(Object134d780* object);
