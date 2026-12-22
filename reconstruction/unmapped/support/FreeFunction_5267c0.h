// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5267c0, Node5267c0, Actions5267c0, g_head5267c0, actions, reserved, notify, flags, unknown, next: GUESS(low)
#pragma once

struct Node5267c0;

struct Actions5267c0
{
    void* reserved[5];
    void (*notify)(Node5267c0*);
};

struct Node5267c0
{
    Actions5267c0* actions;
    unsigned flags;
    unsigned char unknown[28];
    Node5267c0* next;
};

extern Node5267c0* g_head5267c0;

void Function5267c0(bool clear);
