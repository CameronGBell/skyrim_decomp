// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged unit gamebryo/nimain/NiAVObject_1521890 (0x1521890): same walk with another callee; its header holds the types; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10012c0 ParseDecalPlacementVectorGroup_10012c0
// CI hash: 0x10012c0 ?ParseDecalPlacementVectorGroup_10012c0@@YAIPEAVNiAVObject@@PEAUDecalGroupArgs1001190@@@Z
// Adapted bodies: ParseDecalPlacementVectorGroup_10012c0 from reconstruction/gamebryo/nimain/NiAVObject_1521890.cpp
#include "FreeFunction_10012c0.h"

// Searches the subtree of an object, depth first, for a decal placement group and reads the first one found.
// Returns 1 if there was one and 0 if not. A callee result of 2 would leave out a node's children; the
// present callee returns only 0 or 1.
unsigned int ParseDecalPlacementVectorGroup_10012c0(NiAVObject* object, DecalGroupArgs1001190* a_args)
{
    unsigned int result = 0;
    if (object) {
        NiNode* node = object->AsNode();
        if (node) {
            result = ParseDecalPlacementVectorGroupEntry(a_args, node);
            if (result == 2) {
                result = 0;
            } else {
                const unsigned int childCount = node->children.freeSlot;
                for (unsigned int i = 0; i < childCount; ++i) {
                    if (result == 1) {
                        break;
                    }
                    NiAVObject* child = node->children.data[i];
                    if (child) {
                        result = ParseDecalPlacementVectorGroup_10012c0(child, a_args);
                    }
                }
            }
        }
    }
    return result;
}
