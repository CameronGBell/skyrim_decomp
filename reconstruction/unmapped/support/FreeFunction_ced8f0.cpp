// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xced8f0 Functionced8f0
// Adapted bodies: none.
#include "FreeFunction_ced8f0.h"

// Find the next node in tree order, masking the parent tag on ascent.
Node_ced8f0* Functionced8f0(Node_ced8f0* node)
{
    Node_ced8f0* result = nullptr;
    if (node) {
        if (Node_ced8f0* child = node->right_ced8f0) {
            auto next = child->left_ced8f0;
            if (next) {
                do {
                    node = next;
                    next = node->left_ced8f0;
                } while (next);
                return node;
            }
            return child;
        }
        auto parent = reinterpret_cast<Node_ced8f0*>(node->parentTag_ced8f0 & ~std::uintptr_t{1});
        while (parent && !result) {
            if (parent->left_ced8f0 == node) {
                result = parent;
            } else {
                node = parent;
                parent = reinterpret_cast<Node_ced8f0*>(parent->parentTag_ced8f0 & ~std::uintptr_t{1});
            }
        }
    }
    return result;
}
