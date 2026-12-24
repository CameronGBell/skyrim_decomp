// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14988f0, Entry_14988f0, clearPayload_14988f0, Payload_14988f0, Key_14988f0, Block_14988f0, unknown, key, payload, countAndFlags, entries: GUESS(low)
#pragma once

struct Key_14988f0 {
    unsigned char unknown[8];
    ~Key_14988f0();
};

struct Payload_14988f0;
void clearPayload_14988f0(Payload_14988f0* payload);

struct Payload_14988f0 {
    unsigned char unknown[24];

    inline ~Payload_14988f0()
    {
        clearPayload_14988f0(this);
    }
};

struct Entry_14988f0 {
    Key_14988f0 key;
    Payload_14988f0 payload;
};

struct Block_14988f0 {
    unsigned char unknown[16];
    unsigned countAndFlags;
    alignas(8) Entry_14988f0 entries[];
};

void Function14988f0(Block_14988f0* block);
