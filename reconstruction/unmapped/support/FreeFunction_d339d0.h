// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond339d0, Node_d339d0, prefix, parent, unknown, value, Resolve_d339d0: GUESS(low)
#pragma once

struct Node_d339d0 {
    unsigned char prefix[0x30];
    Node_d339d0* parent;
    unsigned char unknown[0xB6];
    unsigned short value;
};

extern "C" unsigned short Resolve_d339d0(Node_d339d0* node);

unsigned short Functiond339d0(Node_d339d0* node);  // compared: 0xd339d0
