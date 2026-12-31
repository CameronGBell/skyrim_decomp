// Source exposure: mixed (the pinned image listing; through hkpWorld_b5e5d0.h, the sources named there, siblings among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb37940 Functionb37940
// Adapted bodies: none
#include "FreeFunction_b37940.h"

// Starts a stack of shapes with the tree, placed at the origin, and lets the callee work through the collection with it.
void Functionb37940(hkpShapeCollection* a_collection, const hkpShape* a_tree, std::int32_t a_unk3, bool a_unk4, bool a_unk5)
{
    const ShapeInFrame root(g_identityTransform, a_tree);

    hkLocalArray<ShapeInFrame> stack(1);
    stack.pushBackCopy(root);
    Functionb37b50(g_identityTransform, a_collection, a_unk3, stack, a_unk4, a_unk5);
}
