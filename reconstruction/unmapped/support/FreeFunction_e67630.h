// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione67630, Keye67630, unknown, kind, length, storage, local, remote, reserved, data, Comparee67630: GUESS(low)
#pragma once

struct Keye67630
{
    unsigned char unknown[152];
    union {
        struct {
            unsigned char kind;
            unsigned char length;
            unsigned char data[14];
        } local;
        struct {
            unsigned char kind;
            unsigned char length;
            unsigned char reserved[6];
            const void* data;
        } remote;
    } storage;
};

extern "C" int Comparee67630(const void*, const void*, unsigned);

bool Functione67630(const Keye67630* key, unsigned kind, const void* data, unsigned length);
