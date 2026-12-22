// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a6f40, Node_4a6f40, next, unknown08, Destroy_4a6f40, Free_4a6f40: GUESS(low)
#pragma once

#include <cstddef>

struct Node_4a6f40
{
    Node_4a6f40* next;
    unsigned char unknown08[0x30];
};

extern "C" void Destroy_4a6f40(Node_4a6f40* node);
extern "C" void Free_4a6f40(void* node, std::size_t size);

void Function4a6f40(Node_4a6f40*& head, unsigned index);  // compared: 0x4a6f40
