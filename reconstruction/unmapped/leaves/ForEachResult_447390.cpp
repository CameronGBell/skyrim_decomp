// Source exposure: mixed (community headers; the pinned image listing; the permitted sibling source fo4-private; sibling source f4_decomp, only named by the origin check).
// Code origin: body adapted from the permitted sibling and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/AI/BGSAIGuardUtils.cpp:44
// 0x447390 GuardUtils::CheckSuspicionsVsFormList::operator()
// CI hash: 0x447390 ??RCheckSuspicionsVsFormList@GuardUtils@@QEAA?AW4ForEachResult@BSContainer@@PEAVTESForm@@@Z
// Adapted bodies: GuardUtils::CheckSuspicionsVsFormList::operator() from the sibling source named above
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_2_o2.cpp:259 resembles CheckSuspicionsVsFormList::operator() (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "ForEachResult_447390.h"

// Stops the walk at the first form that raises suspicion, and notes in this visitor that there was one.
BSContainer::ForEachResult GuardUtils::CheckSuspicionsVsFormList::operator()(TESForm* a_form)
{
    if (CheckSuspicionsVsForm(a_form, actor)) {
        suspicious = true;
        return BSContainer::ForEachResult::kStop;
    }
    return BSContainer::ForEachResult::kContinue;
}
