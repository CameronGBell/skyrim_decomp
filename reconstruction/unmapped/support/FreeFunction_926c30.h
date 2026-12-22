// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function926c30, Selection926c30, Item926c30, unknown926c30, value926c30, Entry926c30, item926c30, metadata926c30, List926c30, prefix926c30, entries926c30, reserved926c30, count926c30, gap926c30, index926c30, Options926c30, enabled926c30, list926c30, options926c30, pending926c30, g_manager926c30, Select926c30, Clear926c30: GUESS(low)
#pragma once

struct Item926c30
{
    unsigned char unknown926c30[0x40];
    void* value926c30;
};

struct Entry926c30
{
    Item926c30* item926c30;
    unsigned long long metadata926c30;
};

struct List926c30
{
    unsigned char prefix926c30[0x100];
    Entry926c30* entries926c30;
    unsigned long long reserved926c30;
    unsigned count926c30;
    unsigned char gap926c30[0x34];
    unsigned index926c30;
};

struct Options926c30
{
    unsigned char prefix926c30[0x10];
    bool enabled926c30;
};

struct Selection926c30
{
    unsigned char prefix926c30[0x18];
    List926c30* list926c30;
    unsigned long long reserved926c30;
    Options926c30* options926c30;
    unsigned pending926c30;
};

extern "C" {
extern void* g_manager926c30;
void Select926c30(void* manager, void* value, unsigned flags);
void Clear926c30(void* manager);
}

void Function926c30(Selection926c30* selection);
