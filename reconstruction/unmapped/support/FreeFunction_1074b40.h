// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1074b40, Entry_1074b40, List_1074b40, Owner_1074b40, unknown, context, entries, count, list, Enable_1074b40, Disable_1074b40: GUESS(low)
#pragma once

struct Entry_1074b40
{
    unsigned char unknown[0x10];
    void* context;
};

struct List_1074b40
{
    unsigned char unknown[0x20];
    Entry_1074b40** entries;
    int count;
};

struct Owner_1074b40
{
    unsigned char unknown[0x50];
    List_1074b40* list;
};

extern "C" void Enable_1074b40(Entry_1074b40*, void*);
extern "C" void Disable_1074b40(Entry_1074b40*, void*);

void Function1074b40(Owner_1074b40* owner, bool enable);
