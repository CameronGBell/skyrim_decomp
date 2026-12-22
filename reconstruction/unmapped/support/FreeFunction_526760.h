// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function526760, Node526760, Owner526760, Context526760, unknown, next, node, owner, g_head526760: GUESS(low)
#pragma once

struct Node526760
{
    unsigned char unknown[0x28];
    Node526760* next;
};

struct Owner526760
{
    unsigned char unknown[0x130];
    Node526760 node;
};

struct Context526760
{
    unsigned char unknown[0x10];
    Owner526760* owner;
};

extern "C" Node526760* g_head526760;

void Function526760(Context526760* context);
