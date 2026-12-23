// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionced8f0, Node_ced8f0, unknown_ced8f0, parentTag_ced8f0, left_ced8f0, right_ced8f0: GUESS(low)
#pragma once

#include <cstdint>

struct Node_ced8f0 {
    std::uint8_t unknown_ced8f0[0x20];
    std::uintptr_t parentTag_ced8f0;
    Node_ced8f0* left_ced8f0;
    Node_ced8f0* right_ced8f0;
};

Node_ced8f0* Functionced8f0(Node_ced8f0* node);
