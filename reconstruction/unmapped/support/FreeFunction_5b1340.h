// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5b1340, Item_5b1340, Node_5b1340, Registry_5b1340, unknown, state, item, next, head, g_registry_5b1340, IsExcluded_5b1340: GUESS(low)
#pragma once

struct Item_5b1340 {
    unsigned char unknown[0x58];
    unsigned state;
};

struct Node_5b1340 {
    Item_5b1340* item;
    Node_5b1340* next;
};

struct Registry_5b1340 {
    unsigned char unknown[0xd60];
    Node_5b1340 head;
};

extern "C" Registry_5b1340* g_registry_5b1340;
extern "C" bool IsExcluded_5b1340(unsigned* state);

unsigned Function5b1340();
