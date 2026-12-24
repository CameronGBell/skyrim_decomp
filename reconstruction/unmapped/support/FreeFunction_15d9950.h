// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15d9950, Stream15d9950, Decoder15d9950, unknown, saved, reserved, cursor, stream, workspace, marker, state, read, skip, refill, Read15d9950, Skip15d9950, Refill15d9950, Decode15d9950: GUESS(low)
#pragma once

struct Stream15d9950 {
    char unknown[0xB8];
    void* saved;
    char reserved[8];
    void* cursor;
};

extern "C" void Read15d9950();
extern "C" void Skip15d9950();
extern "C" void Refill15d9950();

struct Decoder15d9950 {
    Stream15d9950* stream;
    char workspace[0x4720];
    unsigned char marker;
    char state[0x3F];
    void (*read)();
    void (*skip)();
    void (*refill)();
};

extern "C" unsigned char Decode15d9950(Decoder15d9950*);

int Function15d9950(Stream15d9950* stream);
