// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function428670, Block_428670, Payload_428670, references, handle, payload, storage, destroyPayload_428670, releaseHandle_428670, freeBlock_428670: GUESS(low)
#pragma once

#include <intrin.h>

struct Payload_428670
{
    unsigned char storage[0xb8];
};

struct Block_428670
{
    long references;
    void* handle;
    Payload_428670 payload;
};

extern "C" void destroyPayload_428670(Payload_428670*);
extern "C" void releaseHandle_428670(void**);
extern "C" void freeBlock_428670(Block_428670*, unsigned long long);

void Function428670(Block_428670** owner);
