// Source exposure: mixed (sibling source; community headers; CrashLogger PDB names; class names from the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29abb0 BGSLocation::AddSpecialRef
// Adapted bodies: BGSLocation::AddSpecialRef, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:180 (CC0-1.0)
#include "BGSLocation_29abb0.h"

// Notes a reference with a role in the location; a reference that is already noted is brought up to date or taken out.
void BGSLocation::AddSpecialRef(TESObjectREFR* a_ref)
{
    AutoMemContext context(kLocationMemoryContext);
    if (a_ref) {
        if (a_ref->IsMaster()) {
            bool found = false;
            for (std::uint32_t i = 0; i < specialRefs.size() && !found; ++i) {
                if (specialRefs[i].refData.refID == a_ref->GetFormID()) {
                    if (!a_ref->IsDeleted() && a_ref->GetLocationRefType()) {
                        specialRefs[i].type = a_ref->GetLocationRefType();
                        FillUnloadedRefDataForRef(a_ref, specialRefs[i].refData);
                    } else {
                        specialRefs.Remove(i, 1);
                    }
                    found = true;
                }
            }
            if (found || !a_ref->GetLocationRefType()) {
                return;
            }
        } else if (!a_ref->GetLocationRefType()) {
            return;
        }

        SpecialRefData data;
        data.type = a_ref->GetLocationRefType();
        FillUnloadedRefDataForRef(a_ref, data.refData);
        specialRefs.Add(data);
    }
}
