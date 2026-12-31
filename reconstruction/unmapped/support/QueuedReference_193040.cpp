// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community names, run-time type information of the image, sibling names through the included headers).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x193040 QueuedReference::QueuedReference
#include "QueuedReference_193040.h"

// Keeps the handle; there is no copy of the model yet.
QueuedReference::QueuedReference(const ObjectRefHandle& a_ref, std::uint32_t a_priority) :
    QueuedModel(a_priority), hRef(a_ref), unk2D0(nullptr), unk2D8(false)
{
}
