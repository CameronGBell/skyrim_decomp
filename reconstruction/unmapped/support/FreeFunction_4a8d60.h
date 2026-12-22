// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a8d60, Key4a8d60, id, Item4a8d60, unknown, index, tail, Row4a8d60, count, gap, items, Flag4a8d60, value, g_rows4a8d60, g_flags4a8d60, Special4a8d60: GUESS(low)
#pragma once

struct Key4a8d60
{
    unsigned short id;
};

struct Item4a8d60
{
    void* unknown;
    int index;
    unsigned tail;
};

struct Row4a8d60
{
    unsigned short unknown;
    unsigned short count;
    unsigned gap;
    const Item4a8d60* items;
    unsigned char tail[64];
};

struct Flag4a8d60
{
    unsigned char unknown[5];
    unsigned char value;
    unsigned char tail[2];
};

extern const Row4a8d60 g_rows4a8d60[];
extern const Flag4a8d60 g_flags4a8d60[];
unsigned char Special4a8d60(const Key4a8d60* key, unsigned slot);

unsigned char Function4a8d60(const Key4a8d60* key, unsigned slot);  // compared: 0x4a8d60
