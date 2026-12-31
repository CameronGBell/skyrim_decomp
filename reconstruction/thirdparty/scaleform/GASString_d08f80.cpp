// Source exposure: mixed (the pinned image listing; the sources of the included thirdparty/scaleform/GASStringNode_d0aa20.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd08f80 GASString::Concat
// CI hash: 0xd08f80 ?Concat@GASString@@QEBA?AV1@PEBD@Z
#include "GASString_d08f80.h"

// Returns a new string: this one with a_suffix behind it.
GASString GASString::Concat(const char* a_suffix) const
{
    return GASString(node->GetManager()->CreateStringNode(node->data, node->size, a_suffix, std::strlen(a_suffix)));
}
