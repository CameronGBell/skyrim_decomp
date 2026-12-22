// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2e5f10 NiNode::UpdateAddonNodeVisibility
// CI hash: 0x2e5f10 ?UpdateAddonNodeVisibility@NiNode@@SA_NPEAV1@@Z
// Adapted bodies: none
#include "NiNode_2e5f10.h"

// Recursively hides addon value nodes flagged in TESDataHandler and returns whether any node changed.
bool NiNode::UpdateAddonNodeVisibility(NiNode* a_node)
{
    if (a_node == nullptr) {
        return false;
    }

    bool updated = false;
    if (a_node->IsKindOf(&g_bsValueNodeRTTI)) {
        const AddonNodeInfo* const addon = g_dataHandler->GetAddonNode(a_node->addonIndex);
        if (addon != nullptr && (addon->flags7A & 1u) != 0u) {
            a_node->flags |= 1u;
            updated = true;
        }
    }

    for (std::uint32_t i = 0; i < a_node->childrenCount; ++i) {
        NiNodeChild* const child = a_node->children[i];
        if (child != nullptr) {
            NiNode* const childNode = child->AsNode();
            if (childNode != nullptr) {
                updated |= UpdateAddonNodeVisibility(childNode);
            }
        }
    }
    return updated;
}
