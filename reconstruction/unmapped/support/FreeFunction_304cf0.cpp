// Source exposure: mixed (pinned image listing and merged community, CrashLogger and sibling declarations).
// Code origin: adapted from skyrim_shared/refs/TESObjectREFRSync_304e80.cpp using the observed handle lookup.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x304cf0 Function304cf0
// CI hash: 0x304cf0 ?Function304cf0@@YAXPEAVTESObjectREFR@@AEBV?$BSPointerHandle@VTESObjectREFR@@@@PEAVNiAVObject@@@Z
// Adapted bodies: controller setup from TESObjectREFRSync::Add in skyrim_shared/refs/TESObjectREFRSync_304e80.cpp.
#include "FreeFunction_304cf0.h"

// Resolve a source reference and attach controllers to the target's distinct models.
void Function304cf0(TESObjectREFR* target, const ObjectRefHandle& handle, NiAVObject* object)
{
    ReferencePtr source(handle);
    NiAVObject* root = object;
    if (!root && source) {
        root = source->Get3D2();
    }
    NiAVObject* source3D = root ? root->AsNode() : nullptr;
    const bool syncBody = !object;
    if (source && target) {
        NiAVObject* target3D = target->Get3D1(false);
        if (target3D) {
            const bool added = TESObjectREFRSync::REFRSyncController::Add(target->CreateRefHandle(), target3D,
                source->CreateRefHandle(), source3D, gOffset304cf0, syncBody) != nullptr;
            NiAVObject* firstPerson = target->Get3D1(true);
            if (firstPerson && firstPerson != target3D && added) {
                TESObjectREFRSync::REFRSyncController::Add(target->CreateRefHandle(), firstPerson,
                    source->CreateRefHandle(), source3D, gOffset304cf0, syncBody);
            }
        }
    }
}
