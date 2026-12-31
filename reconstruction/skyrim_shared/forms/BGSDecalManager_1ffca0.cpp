// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ffca0 BGSDecalManager::RemoveAllDecalsFromCell
// Adapted bodies: none in this file; the walk over the nodes has the form of the merged skyrim_shared/forms/BGSDecalManager_200010.cpp
#include "BGSDecalManager_1ffca0.h"

// Removes the simple decals that lie in the cell. Decals on skinned nodes stay.
void BGSDecalManager::RemoveAllDecalsFromCell(const TESObjectCELL* a_cell)
{
    BSTArrayReverseIterator<NiPointer<BGSDecalNode>>       it = LastItem(decalNodes);
    const BSTArrayReverseIterator<NiPointer<BGSDecalNode>> itEnd = BeforeFirstItem(decalNodes);
    while (it != itEnd) {
        const NiPointer<BGSDecalNode> node = *it;
        if (node.get() && !node->isSkinned && !node->decals.empty()) {
            // Removing a decal takes it out of the array, so the walk goes backwards.
            for (std::int32_t i = node->decals.size() - 1; i >= 0; --i) {
                const NiPointer<BSTempEffect>& entry = node->decals[i];
                const NiPointer<BSTempEffect>  effect = entry;
                if (effect.get() && effect->GetRTTI() == &BSTempEffectSimpleDecal::Ni_RTTI && effect->cell == a_cell) {
                    RemoveDecal(effect->effectID, static_cast<BSTempEffectSimpleDecal*>(effect.get())->permanent);
                }
            }
        }
        ++it;
    }
}
