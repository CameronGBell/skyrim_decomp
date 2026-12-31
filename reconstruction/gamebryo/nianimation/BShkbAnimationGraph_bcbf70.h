// Source exposure: mixed (the pinned image listing; through BShkbAnimationGraph_7dd8c0.h and BShkbAnimationGraph_bcc140.h, labelled there: community headers, sibling sources, CrashLogger PDB names and the executable's run-time type information).
// Code origin: drafted from the pinned image listing; the body of UpdateControllerTargetsbcc140 is the one of the merged unit gamebryo/nianimation/BShkbAnimationGraph_bcc140.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BShkbAnimationGraph::UpdateControllerTargetsbcc140 from an unnamed function, f4_decomp f4blk_141610000_d_o2.cpp:171 (CC0-1.0), as in the merged unit.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_d_o2.cpp:171
// NonTransControllerUpdater, pOutput, a_output: GUESS(low)
// BShkbAnimationGraph::UpdateControllerTargetsbcc140 (body): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit
// finder, skeleton: GUESS(low)
// BSContainer, ForEach, ForEachResult, kContinue: from bscore/BSTArray_3ac6e0.h, labelled there
// animationSkeleton, hkaSkeleton, hkRefPtr, BShkNonTransformController, Unk_02, NonTransControllerTargetFinder, apController: from gamebryo/nianimation/BShkbAnimationGraph_bcc140.h, labelled there
// BShkbAnimationGraph, UpdateControllerTargetsbcc140, UpdateControllersbcbf70, characterInstance, setup, fadeControllers, rootNode, targetsDirty, hkbGeneratorOutput: from gamebryo/nianimation/BShkbAnimationGraph_7dd8c0.h, labelled there
#pragma once

#include "BShkbAnimationGraph_7dd8c0.h"
#include "BShkbAnimationGraph_bcc140.h"

// Gives controllers the output of a generator, from which they take the values of their float slots.
class NonTransControllerUpdater
{
public:
    explicit NonTransControllerUpdater(hkbGeneratorOutput* a_output) : pOutput(a_output) {}

    // Hands the output to one controller and goes on to the next.
    BSContainer::ForEachResult operator()(BShkNonTransformController* apController) const
    {
        if (apController) {
            apController->Unk_02(pOutput);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    hkbGeneratorOutput* pOutput;  // 00
};

// Finds the scene objects of all float controllers again.
// NOTE: this is 0xbcc140, which the merged unit of that address compares; it is repeated here because that unit keeps the body in its .cpp.
inline void BShkbAnimationGraph::UpdateControllerTargetsbcc140()
{
    const hkRefPtr<hkaSkeleton> skeleton(characterInstance.setup->animationSkeleton);
    if (skeleton) {
        const NonTransControllerTargetFinder finder(skeleton, rootNode);
        fadeControllers.ForEach(finder);
        targetsDirty = false;
    }
}
