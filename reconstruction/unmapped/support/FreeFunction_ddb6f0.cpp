// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xddb6f0 Functionddb6f0
// Adapted bodies: none.
#include "FreeFunction_ddb6f0.h"

// Store the low two mode bits and forward the full mode to each present child.
void Functionddb6f0(Node_ddb6f0* node, std::uint8_t mode)
{
    node->flags &= ~0x30000u;
    node->flags |= (mode & 3u) << 16;
    const auto count = node->count;
    for (std::size_t i = 0; i < count; ++i) {
        if (auto* child = node->children[i]) {
            child->table->setMode(child, mode);
        }
    }
}
