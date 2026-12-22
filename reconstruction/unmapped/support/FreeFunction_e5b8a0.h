// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione5b8a0, Node_e5b8a0, unknown00, key, children, count: GUESS(low)
#pragma once

#include <cstddef>

struct Node_e5b8a0
{
    unsigned char unknown00[0x28];
    unsigned key;
    Node_e5b8a0** children;
    std::size_t count;
};

Node_e5b8a0* Functione5b8a0(Node_e5b8a0* node, unsigned key);  // compared: 0xe5b8a0
