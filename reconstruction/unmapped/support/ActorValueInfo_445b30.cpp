// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x445b30 ActorValueInfo::ClearData
// Adapted bodies: none
#include "ActorValueInfo_445b30.h"

// Collects all perk tree nodes, deletes each collected node, and clears the root perk tree pointer.
void ActorValueInfo::ClearData()
{
    if (perkTree != nullptr) {
        PerkTreeCollector collector;
        perkTree->Visit(&collector);
        for (std::uint32_t i = 0; i < collector.nodes.size; ++i) {
            PerkTreeNode* node = collector.nodes.data[i];
            if (node != nullptr) {
                delete node;
            }
        }
        perkTree = nullptr;
    }
}
