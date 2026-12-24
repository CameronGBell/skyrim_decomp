// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e1070, Entry_15e1070, List_15e1070, prefix, excluded, tail, first, last, limit, g_entries_15e1070, g_count_15e1070, Grow_15e1070: GUESS(low)
#pragma once

struct Entry_15e1070
{
    unsigned char prefix[0xe5];
    bool excluded;
    unsigned char tail[0x8a];
};

struct List_15e1070
{
    Entry_15e1070** first;
    Entry_15e1070** last;
    Entry_15e1070** limit;
};

extern "C" {
    extern Entry_15e1070* g_entries_15e1070;
    extern unsigned g_count_15e1070;
    void Grow_15e1070(List_15e1070* list, Entry_15e1070** position, Entry_15e1070* const& entry);
}

void Function15e1070(List_15e1070* list);
