// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf3300, Link_df3300, Node_df3300, Target_df3300, unknown, target, current, child, Retain_df3300, Release_df3300, Assign_df3300: GUESS(low)
#pragma once

struct Node_df3300
{
    unsigned char unknown[0x10];
    Node_df3300* child;
};

struct Target_df3300
{
    unsigned char unknown[0x30];
    Node_df3300* child;
};

struct Link_df3300
{
    void* unknown;
    Target_df3300* target;
    Node_df3300* current;
};

extern "C" void Retain_df3300(Node_df3300*);
extern "C" void Release_df3300(Node_df3300*);

void Functiondf3300(Link_df3300* link, Node_df3300* node);
