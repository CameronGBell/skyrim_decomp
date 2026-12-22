// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond33fa0, Node_d33fa0, Defaults_d33fa0, unknown, value, parent, defaults, slots, table, Methods_d33fa0, prefix: GUESS(low)
#pragma once

struct Defaults_d33fa0 {
    unsigned char unknown[0x100];
    void* value;
};

struct Node_d33fa0;
struct Methods_d33fa0 {
    void (*slots[21])();
    Defaults_d33fa0* (*defaults)(Node_d33fa0*);
};

struct Node_d33fa0 {
    Methods_d33fa0* table;
    unsigned char prefix[0x28];
    Node_d33fa0* parent;
    unsigned char unknown[0x40];
    void* value;
};

void* Functiond33fa0(Node_d33fa0* node, bool inherit);
