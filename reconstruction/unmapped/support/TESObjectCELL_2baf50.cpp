// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, sibling symbol map, symbol file names of Fallout: New Vegas and run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2baf50 TESObjectCELL::Function2baf50
// CI hash: 0x2baf50 ?Function2baf50@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none.

#include "TESObjectCELL_2baf50.h"

// Goes over the listed references of an attached cell and handles those that are still fading; actors and trees are left alone.
void TESObjectCELL::Function2baf50()
{
    if (cellState == kAttached && loadedData) {
        for (std::uint32_t i = 0; i < loadedData->handles.size; ++i) {
            const ObjectRefHandle* const handles = loadedData->handles.data;
            const ReferencePtr2baf50     reference(handles[i]);
            if (reference && !IsActor2baf50(reference.get()) &&
                reference->data.objectReference->formType != kTreeFormType) {
                const BSFadeNode* const node = static_cast<const BSFadeNode*>(reference->Get3D2());
                if (node && node->IsFadeInProgress()) {
                    Function2fdba0(reference.get());
                }
            }
        }
    }
}
