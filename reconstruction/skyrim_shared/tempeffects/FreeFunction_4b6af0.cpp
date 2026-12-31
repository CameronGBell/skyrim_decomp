// Source exposure: mixed (sibling declarations in merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b6af0 Function4b6af0
// CI hash: 0x4b6af0 ?Function4b6af0@@YAXAEBUPlacement4b6af0@@@Z
// Adapted bodies: none
#include "FreeFunction_4b6af0.h"

// Raises the node's local position by the height and gives the node the rotation.
void Function4b6af0(const Placement4b6af0& a_placement)
{
    const NiPoint3 position = a_placement.node->local.translate;
    a_placement.node->SetTranslate(NiPoint3(position.x, position.y, position.z + a_placement.height));
    a_placement.node->local.rotate = a_placement.rotation;
}
