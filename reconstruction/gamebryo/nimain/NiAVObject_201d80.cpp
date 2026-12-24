// Source exposure: mixed (community headers; the pinned image listing and its RTTI; one CrashLogger PDB name, not used).
// Code origin: twin of the matched 0x2f77f0 (reconstruction/gamebryo/nimain/NiAVObject_2f77f0.cpp): source copied with names replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x201d80 VisitSceneGraph201d80
// CI hash: 0x201d80 ?VisitSceneGraph201d80@@YA?AW4WalkResult1061340@@PEAVNiAVObject@@AEAUSceneVisitor201d80@@@Z
// Adapted bodies: NiAVObject::Visit2f77f0 from reconstruction/gamebryo/nimain/NiAVObject_2f77f0.cpp, as a free function
#include "NiAVObject_201d80.h"

// Walks a scene graph depth first. Returns kStop when the visitor stopped the walk, kContinue otherwise.
WalkResult1061340 VisitSceneGraph201d80(NiAVObject* object, SceneVisitor201d80& visitor)
{
    WalkResult1061340 result = WalkResult1061340::kContinue;
    if (object) {
        result = visitor(object);
        if (result == WalkResult1061340::kSkipChildren) {
            result = WalkResult1061340::kContinue;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == WalkResult1061340::kStop) {
                        break;
                    }
                    result = VisitSceneGraph201d80(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
