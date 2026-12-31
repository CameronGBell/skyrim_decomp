// Source exposure: mixed (the pinned image listing and its run-time type information; skyrim/magic/ActorMagicCaster_5c08e0.h, bscore/BSTArray_301750.h and unmapped/support/BGSMultiTechniqueAttach_1f7d20.h, labelled there; through them, the other sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// BGSMultiTechniqueAttach::ActionPolicy, BGSMultiTechniqueAttach::DetachPolicy, BSAttachTechniques::BSAttachTechnique: EXE_RTTI
// BGSAttachTechniquesUtil, ProcessTechniquesFunctor, DetachTechniquesFunctor: EXE_RTTI
// ActionPolicySlot01, FunctorSlot01, ProcessTechniques, AttachedObjectArray, a_objects, a_input, a_functor, a_technique, root, rootReference, item, object, detach, node, allBack: GUESS(low)
// AttachTechniqueInput, attachedArt, SetAttachedArt: from skyrim/magic/ActorMagicCaster_5c08e0.h, labelled there
// BSTArray, BSTArray::Clear, size, _size: from bscore/BSTArray_301750.h, labelled there
// BGSMultiTechniqueAttach: from unmapped/support/BGSMultiTechniqueAttach_1f7d20.h, labelled there
#pragma once

#include "../../bscore/BSTArray_301750.h"
#include "../../skyrim/magic/ActorMagicCaster_5c08e0.h"
#include "../../unmapped/support/BGSMultiTechniqueAttach_1f7d20.h"

namespace BSAttachTechniques
{
    class BSAttachTechnique;
}

namespace BGSAttachTechniquesUtil
{
    // What is done with every technique that belongs to the attached object.
    struct ProcessTechniquesFunctor
    {
        virtual ~ProcessTechniquesFunctor() {}  // 00
        virtual bool FunctorSlot01(BSAttachTechniques::AttachTechniqueInput& a_input, BSAttachTechniques::BSAttachTechnique* a_technique) = 0;  // 01
    };

    // Lets the technique detach.
    struct DetachTechniquesFunctor : public ProcessTechniquesFunctor
    {
        // Nothing of its own to end; the class only adds the call for one object.
        ~DetachTechniquesFunctor() override {}  // 00
        bool FunctorSlot01(BSAttachTechniques::AttachTechniqueInput& a_input, BSAttachTechniques::BSAttachTechnique* a_technique) override;  // 01
    };

    // guess: gives the techniques of the attached object to the functor, one after the other.
    void ProcessTechniques(BSAttachTechniques::AttachTechniqueInput& a_input, ProcessTechniquesFunctor& a_functor);  // callee at 0x1f6390
}

using AttachedObjectArray = BSTArray<NiPointer<NiAVObject>>;

// The step that differs between attaching and detaching.
class BGSMultiTechniqueAttach::ActionPolicy
{
public:
    virtual ~ActionPolicy();  // 00
    virtual bool ActionPolicySlot01(AttachedObjectArray*& a_objects, BSAttachTechniques::AttachTechniqueInput& a_input) = 0;  // 01
};

class BGSMultiTechniqueAttach::DetachPolicy : public BGSMultiTechniqueAttach::ActionPolicy
{
public:
    ~DetachPolicy() override;  // 00

    // Detaches the techniques of every object of the list and gives the object back to the attached node; empties the list.
    // Tells whether the node then has as many children as the list had objects.
    bool ActionPolicySlot01(AttachedObjectArray*& a_objects, BSAttachTechniques::AttachTechniqueInput& a_input) override;  // 01; compared: 0x1f8660
};
