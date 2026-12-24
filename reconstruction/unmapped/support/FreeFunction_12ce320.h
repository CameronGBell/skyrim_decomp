// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ce320, Node12ce320, payload, next, Release12ce320, head: GUESS(low)
#pragma once

struct Node12ce320
{
    unsigned char payload[24];
    Node12ce320* next;
};

extern "C" void Release12ce320(Node12ce320* node);

void Function12ce320(Node12ce320** head);
