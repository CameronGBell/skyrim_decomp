// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8b21e0, Record8b21e0, Source8b21e0, unknown, link, first, second, payload, base, offset, Write8b21e0, SavePayload8b21e0, SaveLink8b21e0: GUESS(low)
#pragma once

struct Record8b21e0 {
    void* unknown;
    void* link;
    unsigned first;
    unsigned second;
    unsigned char payload[1];
};

struct Source8b21e0 {
    unsigned char* base;
    unsigned char unknown[280];
    unsigned offset;
};

extern "C" void Write8b21e0(void*, const void*, unsigned, unsigned, unsigned);
extern "C" void SavePayload8b21e0(void*, void*);
extern "C" void SaveLink8b21e0(void*, void*);

void Function8b21e0(void*, Source8b21e0* source, void* buffer);
