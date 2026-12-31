// Source exposure: mixed (community headers; the pinned image listing; the permitted sibling source fo4-private; sibling source f4_decomp, only named by the origin check).
// Sibling source: fo4-private@1b765c70 src/Shared/AI/BGSAIGuardUtils.cpp:44
// CheckSuspicionsVsFormList, CheckSuspicionsVsForm: SIBLING(fo4-private@1b765c70, author-permission)
// Code origin: declarations follow the community headers and the cited sibling; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSContainer::ForEachResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN OBSERVED; the listing returns 0 to stop and 1 to continue, as numbered there
// TESForm, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; opaque
// CheckSuspicionsVsFormList::actor, CheckSuspicionsVsFormList::suspicious: GUESS(low); the operator body is adapted from the sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_2_o2.cpp:259 resembles CheckSuspicionsVsFormList::operator() (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

class TESForm;
class Actor;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

namespace GuardUtils
{
    bool CheckSuspicionsVsForm(TESForm* a_form, Actor& a_actor);

    class CheckSuspicionsVsFormList
    {
    public:
        BSContainer::ForEachResult operator()(TESForm* a_form);

        Actor& actor;     // 00
        bool suspicious;  // 08
    };
}
