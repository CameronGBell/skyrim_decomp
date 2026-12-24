// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7cf070, Record_7cf070, prefix, kind, Resolve_7cf070, GetHandle_7cf070, Submit_7cf070, Reject_7cf070, g_queue_7cf070: GUESS(low)
#pragma once

#include <cstdint>

struct Record_7cf070
{
    unsigned char prefix[26];
    unsigned char kind;
};

extern "C" {
    Record_7cf070* Resolve_7cf070(void*);
    void* GetHandle_7cf070(void*, unsigned*);
    void Submit_7cf070(void*, void*, Record_7cf070*);
    void Reject_7cf070(void*);
    extern void* g_queue_7cf070;
}

bool Function7cf070(void*, void* source, void* input);
