// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from matched repository exemplar 0x111ea0 (reconstruction/unmapped/support/FreeFunction_111ea0.cpp); names replaced by placeholders.
// Adapted bodies: Function1252f0 from matched repository exemplar 0x111ea0 (reconstruction/unmapped/support/FreeFunction_111ea0.cpp).
// 0x1252f0 Function1252f0
// CI hash: 0x1252f0 ?Function1252f0@@YAPEAUNode1252f0@@PEAXAEBUKey1252f0@@@Z
#include "FreeFunction_1252f0.h"

// Find the first tree node whose key is at least the requested string.
Node1252f0* Function1252f0(void*, const Key1252f0& key)
{
    auto* result = TreeHead1252f0;
    auto* node = result->parent;
    while (!node->sentinel) {
        const auto& current = node->key;
        const char* right = key.capacity < 16 ? key.local : key.data;
        const char* left = current.capacity < 16 ? current.local : current.data;
        const auto common = key.length >= current.length ? current.length : key.length;
        const int order = std::memcmp(left, right, common);
        if ((order == 0 && current.length < key.length) || order < 0) {
            node = node->right;
        } else {
            result = node;
            node = node->left;
        }
    }
    return result;
}
