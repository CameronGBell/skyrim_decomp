// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b9e70 Function3b9e70
// Adapted bodies: none
#include "FreeFunction_3b9e70.h"

// Look up a non-empty key string in map08 and return the payload pointer at offset 0x20.
void* Function3b9e70(Container3b9e70* a_container, const char* const* a_key)
{
    const char* name = *a_key;
    if (name == nullptr || name[0] == '\0') {
        return nullptr;
    }
    Node3b9e70* node = nullptr;
    if (!Lookup3b9e70(&a_container->map08, a_key, &node) || node == nullptr) {
        return nullptr;
    }
    return &node->data20;
}
