// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function16b9c0, Node_16b9c0, List_16b9c0, Record_16b9c0, Lookup_16b9c0, key, next, prefix, head, list: GUESS(low)
#pragma once

struct Node_16b9c0
{
    unsigned key;
    Node_16b9c0* next;
};

struct List_16b9c0
{
    unsigned char prefix[16];
    Node_16b9c0 head;
};

struct Record_16b9c0
{
    unsigned char prefix[16];
    List_16b9c0* list;
};

extern "C" Record_16b9c0* Lookup_16b9c0(void* owner, unsigned kind);

bool Function16b9c0(void* owner, const unsigned* key);
