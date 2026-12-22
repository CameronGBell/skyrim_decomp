// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function525090, Node525090, Table525090, reserved, notify525090, table, flags, unknown, next, g_head525090: GUESS(low)
#pragma once

struct Node525090;

struct Table525090 {
    void* reserved[5];
    void (*notify525090)(Node525090*);
};

struct Node525090 {
    const Table525090* table;
    unsigned flags;
    unsigned char unknown[0x1c];
    Node525090* next;
};

extern "C" Node525090* g_head525090;

void Function525090(bool clear);
