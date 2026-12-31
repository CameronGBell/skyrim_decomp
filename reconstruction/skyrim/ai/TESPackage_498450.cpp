// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x498450 TESPackage::Function498450
// Adapted bodies: none
#include "TESPackage_498450.h"

// Copies or clears the package's idle collection component.
void TESPackage::Function498450(BaseFormComponent* a_rhs)
{
    if (a_rhs != nullptr) {
        if (idleCollection == nullptr) {
            idleCollection = new BGSIdleCollection();
        }
        idleCollection->CopyComponent(a_rhs);
    } else {
        delete idleCollection;
        idleCollection = nullptr;
    }
}
