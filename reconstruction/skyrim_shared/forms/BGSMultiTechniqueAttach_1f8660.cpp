// Source exposure: mixed (the pinned image listing and its run-time type information; skyrim/magic/ActorMagicCaster_5c08e0.h, bscore/BSTArray_301750.h and unmapped/support/BGSMultiTechniqueAttach_1f7d20.h, labelled there; through them, the other sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1f8660 BGSMultiTechniqueAttach::DetachPolicy::ActionPolicySlot01
// CI hash: 0x1f8660 ?ActionPolicySlot01@DetachPolicy@BGSMultiTechniqueAttach@@UEAA_NAEAPEAV?$BSTArray@V?$NiPointer@VNiAVObject@@@@VBSTArrayHeapAllocator@@@@AEAUAttachTechniqueInput@BSAttachTechniques@@@Z
// Adapted bodies: none
#include "BGSMultiTechniqueAttach_1f8660.h"

// Detaches the techniques of every object of the list and gives the object back to the attached node; empties the list.
// Tells whether the node then has as many children as the list had objects.
bool BGSMultiTechniqueAttach::DetachPolicy::ActionPolicySlot01(AttachedObjectArray*& a_objects, BSAttachTechniques::AttachTechniqueInput& a_input)
{
    NiNode* const     root = a_input.attachedArt->AsNode();
    NiPointer<NiNode> rootReference(root);
    for (AttachedObjectArray::const_iterator item = a_objects->begin(); item != a_objects->end(); ++item) {
        NiPointer<NiAVObject> object(*item);
        a_input.SetAttachedArt(object.get());
        BGSAttachTechniquesUtil::DetachTechniquesFunctor detach;
        BGSAttachTechniquesUtil::ProcessTechniques(a_input, detach);
        root->AttachChild(object.get(), true);
    }
    a_input.SetAttachedArt(root);

    // NOTE: original quirk (R36): it asks the input for the attached node once more, although that is root again.
    const NiNode* const node = a_input.attachedArt->AsNode();
    const bool          allBack = node->children._size == a_objects->size();
    a_objects->Clear(true);
    return allBack;
}
