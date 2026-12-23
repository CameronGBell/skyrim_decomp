// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf3300 Functiondf3300
// Adapted bodies: none.
#include "FreeFunction_df3300.h"

static inline void Assign_df3300(Node_df3300*& slot, Node_df3300* value)
{
    if (value) {
        Retain_df3300(value);
    }
    if (slot) {
        Release_df3300(slot);
    }
    slot = value;
}

// Replace the linked node and share its child with the active target.
void Functiondf3300(Link_df3300* link, Node_df3300* node)
{
    if (link->target) {
        if (node) {
            Retain_df3300(node);
        }
        if (link->current) {
            Release_df3300(link->current);
        }
        link->current = node;
// NOTE: An active target requires a non-null node to provide its child.
        Assign_df3300(link->target->child, node->child);
    }
}
