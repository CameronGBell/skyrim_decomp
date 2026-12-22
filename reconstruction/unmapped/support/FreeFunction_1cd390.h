// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1cd390, State_1cd390, prefix, kind, reserved, flags, gap, pending, unknown, offset, bounds, selectedKind_1cd390, mode_1cd390, update_1cd390, finish_1cd390: GUESS(low)
#pragma once

struct State_1cd390 {
    unsigned char prefix[0x284];
    unsigned kind;
    unsigned reserved;
    unsigned flags;
    unsigned char gap[12];
    unsigned pending[2];
    unsigned unknown;
    unsigned offset;
    unsigned bounds[2];
};

extern "C" {
    extern unsigned selectedKind_1cd390;
    extern const unsigned mode_1cd390;
    void update_1cd390(State_1cd390*, unsigned, unsigned);
    void finish_1cd390(State_1cd390*);
}

void Function1cd390(State_1cd390* state);
