// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1195c40, Position1195c40, Stream1195c40, unknown, status, offset, position, Seek1195c40, Slots1195c40, slots, reserved: GUESS(low)
#pragma once

struct Position1195c40 {
    unsigned char unknown[0x6c];
    unsigned status;
    unsigned offset;
};

struct Stream1195c40;
struct Slots1195c40 {
    void (*reserved[14])();
    unsigned (*Seek1195c40)(Stream1195c40*, unsigned, unsigned);
};

struct Stream1195c40 {
    const Slots1195c40* slots;
    void* unknown;
    Position1195c40* position;
};

unsigned Function1195c40(Stream1195c40* stream);
