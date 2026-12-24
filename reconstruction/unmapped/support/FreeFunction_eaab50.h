// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneaab50, Stream_eaab50, StreamOps_eaab50, ops, reserved, position, unused, seek: GUESS(low)
#pragma once

struct Stream_eaab50;

struct StreamOps_eaab50 {
    void* reserved[5];
    long long (*position)(Stream_eaab50*);
    void* unused[9];
    long long (*seek)(Stream_eaab50*, long long, int);
};

struct Stream_eaab50 {
    const StreamOps_eaab50* ops;
};

int Functioneaab50(Stream_eaab50* stream, int distance);  // compared: 0xeaab50
