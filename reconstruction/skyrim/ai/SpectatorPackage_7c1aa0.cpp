// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets and constants from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c1aa0 SpectatorPackage::CreateAvoidNodeArray
// CI hash: 0x7c1aa0 ?CreateAvoidNodeArray@SpectatorPackage@@QEBAPEAVBSPathingAvoidNodeArray@@XZ
// Adapted bodies: SpectatorPackage::CreateAvoidNodeArray from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_a_o2.cpp (CC0-1.0); through the included headers, AutoMemContext::AutoMemContext and ~AutoMemContext from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0), BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425, BSTArray::ConstructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:427, BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (all author-permission) and the NiPoint3 constructors from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT); BSTArray::operator[] with the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which stands in bscore/BSTArray_ce0a20.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_a_o2.cpp:221
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4_mbstarray-nipoint3copy-nipoint3.cpp:104 resembles BSPathingAvoidNodeArray::BSPathingAvoidNodeArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:581 resembles BSPathingAvoidNodeArray::operator new (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "SpectatorPackage_7c1aa0.h"

// The allocation context of the path finding.
static constexpr std::uint32_t kPathingContext = 0x73;
// What it costs a path to cross an avoided place.
static constexpr float kAvoidCost = 100.0f;

// Fills in the place or line that a path should keep away from because of this pair.
inline void SpectatorThreatInfo::GetAvoidNode(BSPathingAvoidNode& a_node) const
{
    if (hasSource) {
        if (hasTarget) {
            a_node = BSPathingAvoidNode(sourcePosition, targetPosition, radius, kAvoidCost);
        } else {
            a_node = BSPathingAvoidNode(sourcePosition, radius, kAvoidCost);
        }
    } else if (hasTarget) {
        a_node = BSPathingAvoidNode(targetPosition, radius, kAvoidCost);
    }
}

// Lists the places that a path should keep away from: one for every pair of fighters that the package watches.
BSPathingAvoidNodeArray* SpectatorPackage::CreateAvoidNodeArray() const
{
    AutoMemContext context(kPathingContext);
    BSPathingAvoidNodeArray* nodes = new BSPathingAvoidNodeArray;

    const int threatCount = static_cast<int>(threatInfoList.QSize());
    for (int index = 0; index < threatCount; ++index) {
        const SpectatorThreatInfo& threat = threatInfoList.QItems()[index];
        const std::uint32_t nodeIndex = nodes->QSize();
        nodes->SetSize(nodeIndex + 1);
        threat.GetAvoidNode((*nodes)[nodeIndex]);
    }
    return nodes;
}
