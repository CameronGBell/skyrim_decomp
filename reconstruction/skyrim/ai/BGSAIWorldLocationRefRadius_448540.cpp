// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x448540 BGSAIWorldLocationRefRadius::Function448540
// Adapted bodies: none
// CI hash: 0x448540 ?Function448540@BGSAIWorldLocationRefRadius@@QEBA_NXZ
#include "BGSAIWorldLocationRefRadius_448540.h"

// Test the distinguished marker and all objects of the idle marker type.
static inline bool IsMarker448540(const TESBoundObject* base)
{
    return base == g_markerBase31df270 || base->formType == FormType::IdleMarker;
}

// Check the base object while the reference is held.
bool BGSAIWorldLocationRefRadius::Function448540() const
{
    bool result = false;
    ObjectRefHandlePtr ref(hRef);
    auto* base = ref ? ref->GetBaseObject() : nullptr;
    if (base) {
        result = IsMarker448540(base);
    }
    return result;
}
