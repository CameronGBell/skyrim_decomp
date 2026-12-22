// Source exposure: mixed (another repo unit; community headers; the pinned image listing).
// Code origin: original visitor from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x53c650 Obj53c650::Function53c650
// CI hash: 0x53c650 ?Function53c650@Obj53c650@@QEAAIPEAUCandidate53c650@@@Z
// Adapted bodies: none
#include "Obj53c650_53c650.h"

// Files a matching object into the list its flags pick, and asks for the walk to continue.
std::uint32_t Obj53c650::Function53c650(Candidate53c650* a_candidate)
{
    if (a_candidate && a_candidate->GetId() == id && (!target || target == a_candidate)) {
        if (a_candidate->lowFlags & kFirstListFlag) {
            Append53c650(g_lists31df408->unk98, a_candidate);
        } else if (WantsSecondList(a_candidate)) {
            Append53c650(g_lists31df408->unk80, a_candidate);
        }
    }
    return kContinueVisit;
}
