// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9794f0 Function9794f0
// Adapted bodies: none
#include "FreeFunction_9794f0.h"

// Resolves a selected stats node and its matching perk tree node for a kind-0 entry.
void Function9794f0(
    StatsMenu_9794f0* a_self,
    void** a_out1,
    void** a_out2,
    Entry_9794f0** a_entryPtr)
{
    Entry_9794f0* const entry = *a_entryPtr;
    if (entry->kind40 == 0) {
        NodeFinder_9794f0 nodeFinder(entry->unk48, entry->unk44);
        a_self->nodes2C0.ForEach(nodeFinder);
        *a_out1 = nodeFinder.found08.ptr->value50;

        void* const perkTree = LookupActorValue_4432f0(a_self->GetSkillAt(a_self->selectedIndex1C0))->perkTree118;
        PerkNodeFinder_9794f0 perkFinder((*a_entryPtr)->unk48);
        FindPerkNode_9812b0(perkTree, &perkFinder);
        *a_out2 = perkFinder.found30;
    }
}
