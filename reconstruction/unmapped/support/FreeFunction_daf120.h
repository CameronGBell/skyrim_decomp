// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondaf120, Blockdaf120, storage, Contextdaf120, Statedaf120, Pointdaf120, Valuedaf120, prefix, state, key, x, y, kind, number, payload, getPoint_daf120, assign_daf120, clear_daf120, fallback_daf120: GUESS(low)
#pragma once

#include <cmath>

struct Statedaf120 {
    unsigned char prefix[0x4f0];
    void* key;
};

struct Contextdaf120 {
    unsigned char prefix[0xf0];
    Statedaf120* state;
};

// NOTE: The receiver is modeled as the block following the point provider.
struct Blockdaf120 { unsigned char storage[32]; };

struct Pointdaf120 { double x, y; };
// NOTE: Only the tag and number are active for a numeric value.
struct Valuedaf120 {
    unsigned char kind;
    double number;
    unsigned char payload[16];
};

extern "C" {
    void getPoint_daf120(Blockdaf120*, Contextdaf120*, Pointdaf120*);
    void assign_daf120(Valuedaf120*, const Valuedaf120*);
    void clear_daf120(Valuedaf120*);
    bool fallback_daf120(Blockdaf120*, Contextdaf120*, void**, Valuedaf120*);
}

bool Functiondaf120(Blockdaf120* self, Contextdaf120* context, void** key, Valuedaf120* result);
