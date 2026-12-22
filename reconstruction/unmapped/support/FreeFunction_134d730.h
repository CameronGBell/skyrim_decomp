// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function134d730, Object134d730, prefix, middle, tail, ClearTail134d730, ClearMiddle134d730, Finish134d730, g_enabled134d730, g_release134d730: GUESS(low)
#pragma once

struct Object134d730 {
    unsigned char prefix[0xed0];
    unsigned char middle[0x5a8];
    unsigned char tail;
};

extern "C" {
    void ClearTail134d730(void*);
    void ClearMiddle134d730(void*);
    void Finish134d730(Object134d730*);
    extern void* g_enabled134d730;
    extern void (*g_release134d730)(void*);
}

void Function134d730(Object134d730* object);
