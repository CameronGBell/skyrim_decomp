// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond607f0, Node_d607f0, Provider_d607f0, Table_d607f0, unknown, resolve, table, prefix, provider, gap1, low, flags, selection, gap2, alternate, gap3, status, Resolve_d607f0: GUESS(low)
#pragma once

struct Node_d607f0;
struct Provider_d607f0;
struct Table_d607f0
{
    void* unknown[26];
    Node_d607f0* (*resolve)(Provider_d607f0*);
};

struct Provider_d607f0
{
    const Table_d607f0* table;
};

struct Node_d607f0
{
    unsigned char prefix[0x30];
    Provider_d607f0* provider;
    unsigned char gap1[0x5E];
    unsigned short low : 4;
    unsigned short flags : 12;
    unsigned char gap2[0x80];
    Node_d607f0* alternate;
    unsigned char gap3[0x228];
    unsigned char status;
};

extern "C" Node_d607f0* Resolve_d607f0(Node_d607f0*, bool);

Node_d607f0* Functiond607f0(Node_d607f0* node, bool force);  // compared: 0xd607f0
