// Source exposure: mixed (another repo unit; community headers; the Fallout 4 sibling, through that unit; the pinned image listing).
// Code origin: original visitor from the pinned image listing; the two append steps follow BSTArray::Add in bscore/BSTArray_3aa130.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through bscore/BSTArray_3aa130)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x53c650 Obj53c650::Function53c650
// CI hash: 0x53c650 ?Function53c650@Obj53c650@@QEAAIPEAUCandidate53c650@@@Z
// Adapted bodies: the append steps in Function53c650 follow BSTArray::Add from the sibling source named above
#include "Obj53c650_53c650.h"

// Files a matching object into the list its flags pick, and asks for the walk to continue.
std::uint32_t Obj53c650::Function53c650(Candidate53c650* a_candidate)
{
    if (a_candidate && a_candidate->GetId() == id && (!target || target == a_candidate)) {
        if (a_candidate->lowFlags & kFirstListFlag) {
            BSTArray<Candidate53c650*, BSTArrayHeapAllocator>& list = g_lists31df408->unk98;
            const std::uint32_t index = list.AddUninitialized(
                BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&list), list.QAllocSize(), sizeof(Candidate53c650*));
            if (index != kNoRoom) {
                static_cast<Candidate53c650**>(list.QBuffer())[index] = a_candidate;
            }
        } else if (WantsSecondList(a_candidate)) {
            BSTArray<Candidate53c650*, BSTArrayHeapAllocator>& list = g_lists31df408->unk80;
            const std::uint32_t index = list.AddUninitialized(
                BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&list), list.QAllocSize(), sizeof(Candidate53c650*));
            if (index != kNoRoom) {
                static_cast<Candidate53c650**>(list.QBuffer())[index] = a_candidate;
            }
        }
    }
    return kContinueVisit;
}
