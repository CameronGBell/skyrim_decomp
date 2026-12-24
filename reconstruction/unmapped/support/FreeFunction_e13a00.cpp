// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe13a00 Functione13a00
// Adapted bodies: none.
#include "FreeFunction_e13a00.h"

// Close and release the optional node before cleaning up the base object.
void Functione13a00(Object_e13a00* object)
{
    object->primary = g_primary_e13a00;
    object->secondary = g_secondary_e13a00;
    auto* node = object->node;
    if (node) {
        Close_e13a00(node->handle);
        node->table = g_base_e13a00;
        g_pool_e13a00->table->release(g_pool_e13a00, node);
    }
    object->secondary = g_base_e13a00;
    Cleanup_e13a00(object);
}
