// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1f6170 RefAttachTechniqueInput::sub_1401A42B0
// CI hash: 0x1f6170 ?AttachNodes@RefAttachTechniqueInput@@QEAA_NXZ
// Adapted bodies: none
#include "RefAttachTechniqueInput_1f6170.h"

// Visits attached nodes and attaches the target node to the source node under memory tag 0x5F.
bool RefAttachTechniqueInput::AttachNodes()
{
    if (targetNode != nullptr) {
        RefAttachTagScope tagScope(0x5FU);
        RefAttachVisitor visitor;
        VisitNodes(&visitor);
        if (targetNode->parentNode == nullptr && targetNode->GetTarget()->flag124 != 0 && sourceNode != nullptr) {
            sourceNode->AttachChild(targetNode, true);
            void* extra = sourceNode->QueryExtra();
            if (extra != nullptr) {
                targetNode->ApplyExtra(extra);
            }
        }
    }
    return true;
}
