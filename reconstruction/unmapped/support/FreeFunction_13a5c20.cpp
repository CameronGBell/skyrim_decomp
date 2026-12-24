// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13a5c20 Function13a5c20
// Adapted bodies: none.
#include "FreeFunction_13a5c20.h"

// Copy two scalar fields and initialize both text buffers from the source.
void Function13a5c20(Destination13a5c20* destination, const Source13a5c20* source)
{
    destination->first = source->first;
    destination->second = source->second;
    Copy13a5c20(destination->left, source->left);
    Copy13a5c20(destination->right, source->right);
}
