// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function71dc90, Node71dc90, payload, next: GUESS(low)
#pragma once

struct Node71dc90
{
    unsigned char payload[48];
    Node71dc90* next;
};

void Function71dc90(Node71dc90** head);
