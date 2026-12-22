// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122ee40, Item_122ee40, Buffer_122ee40, storage, mode, items, local, Process_122ee40: GUESS(low)
#pragma once

struct Item_122ee40 {
    unsigned char storage[0xa8];
};

struct Buffer_122ee40 {
    int mode;
    union {
        Item_122ee40* items;
        Item_122ee40 local[1];
    };
};

extern "C" void Process_122ee40(Item_122ee40* item);

void Function122ee40(Buffer_122ee40* buffer, unsigned start, unsigned count);
