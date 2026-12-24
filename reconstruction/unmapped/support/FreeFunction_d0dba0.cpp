// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0dba0 Functiond0dba0
// Adapted bodies: none.
#include "FreeFunction_d0dba0.h"

static inline void Drop_d0dba0(Node_d0dba0* node)
{
    if (--node->refs == 0)
        Release_d0dba0(node);
}

// Replace the stored node with the resolved result and drop temporary references.
void Functiond0dba0(Value_d0dba0* value, void* key, void* context)
{
    Node_d0dba0* initial;
    Lookup_d0dba0(value, &initial, key, -1, false);
    Node_d0dba0* result;
    Resolve_d0dba0(&initial, &result, context);
    Drop_d0dba0(initial);

    Clear_d0dba0(value);
    Node_d0dba0* node = result;
    value->kind = 5;
    value->node = node;
    ++node->refs;
    Drop_d0dba0(result);
}
