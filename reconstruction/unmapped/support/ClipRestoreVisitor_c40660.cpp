// Source exposure: mixed (pinned image listing, RTTI, community declarations and CrashLogger layouts, sibling sources through the included headers).
// Code origin: original reconstruction following bshavok/SaveDataRestoreFunctor_c3f510.cpp at 6b6d607a.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc40660 ClipRestoreVisitor::VisitClip
// CI hash: 0xc40660 ?VisitClip@ClipRestoreVisitor@@UEAA_NAEBUClipVisit@@MPEAUSavedClip@@PEBUNodeWeights@BShkbUtils@@@Z
#include "ClipRestoreVisitor_c40660.h"

// Restore the qualified clip time and refresh the control's end state.
bool ClipRestoreVisitor::VisitClip(const ClipVisit& a_visit, float, SavedClip* a_clip, const BShkbUtils::NodeWeights*)
{
    const auto* parent = a_visit.parent;
    BSStaticStringT<260> path;
    BuildClipPath(parent, a_clip->name, path);
    const NonNullFixedString key(path.QString());
    const auto* entry = saved->times->Find(key);
    if (entry) {
        a_clip->SetTime(entry->value);
        if (a_clip->animationControl) {
            a_clip->animationControl->localTime = a_clip->GetLocalTime();
            a_clip->atEnd = false;
            a_clip->ignoreStartTime = true;
            float time = 0.0f;
            int loops = 0;
            bool atEnd = false;
            a_clip->Advance(0.0f, time, time, loops, atEnd);
            a_clip->atEnd = atEnd;
        }
    }
    return true;
}
