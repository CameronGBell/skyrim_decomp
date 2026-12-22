// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1471300, Pool1471300, unknown, requestBlock, reserved, blocks, cursor: GUESS(low)
#pragma once

struct Pool1471300
{
    void* unknown;
    void* (*requestBlock)(unsigned size);
    char reserved[0x78008];
    void* blocks[3];
    int cursor;
};

void* Function1471300(Pool1471300* pool);  // compared: 0x1471300
