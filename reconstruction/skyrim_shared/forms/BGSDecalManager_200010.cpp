// Source exposure: mixed (community declarations; the public Fallout 4 sibling; the pinned image listing; the sources named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x200010 BGSDecalManager::SaveAllDecals
// position, count, nodeIt, nodeEnd, node, effectIt, effectEnd, effect, decal: GUESS(low)
// Adapted bodies: none
#include "BGSDecalManager_200010.h"

// Writes the decals that a save keeps, newest node first, behind their number. Decals on skinned nodes, permanent ones
// and those with unk32 set are left out.
void BGSDecalManager::SaveAllDecals(BGSSaveGameBuffer* a_buffer)
{
    const std::uint32_t position = a_buffer->StartVariableSizedValue();
    std::uint32_t       count = 0;

    BSTArrayWalkIterator<NiPointer<BGSDecalNode>>       nodeIt = ReverseBegin(decalNodes);
    const BSTArrayWalkIterator<NiPointer<BGSDecalNode>> nodeEnd = ReverseEnd(decalNodes);
    while (nodeIt != nodeEnd) {
        const NiPointer<BGSDecalNode> node = *nodeIt;
        if (node.get() && !node->isSkinned) {
            BSTArrayWalkIterator<NiPointer<BSTempEffect>>       effectIt = ForwardBegin(node->decals);
            const BSTArrayWalkIterator<NiPointer<BSTempEffect>> effectEnd = ForwardEnd(node->decals);
            for (; effectIt != effectEnd; ++effectIt) {
                const NiPointer<BSTempEffect>& effect = *effectIt;
                if (effect.get() && effect->GetRTTI() == &BSTempEffectSimpleDecal::Ni_RTTI) {
                    BSTempEffectSimpleDecal* const decal = static_cast<BSTempEffectSimpleDecal*>(effect.get());
                    if (!decal->permanent && !decal->unk32 && decal->Function4b3e60(a_buffer)) {
                        ++count;
                    }
                }
            }
        }
        --nodeIt;
    }
    a_buffer->SaveVariableSizedValue(count, position);
}
