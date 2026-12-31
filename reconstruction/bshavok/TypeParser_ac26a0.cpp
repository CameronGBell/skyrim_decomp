// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac26a0 TypeParser::Create
// CI hash: 0xac26a0 ?Create@TypeParser@@QEAAPEAXPEBUTypeNode@@@Z
// Adapted bodies: none
#include "TypeParser_ac26a0.h"

// Makes the object for a node, through the creator of its name if there is one.
void* TypeParser::Create(const TypeNode* a_node)
{
    switch (a_node->kind) {
    case 3:
    case 16:
    case 18:
        if (NodeCreator* creator = FindCreator(&a_node->name)) {
            return creator->Create(a_node, this);
        }
        return CreateDefault(a_node);
    }
    return nullptr;
}
