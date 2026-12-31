// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources named in the included headers; names of the 2013 symbol map, sibling sources and run-time type information in included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b9e10 TESObjectCELL::UpdateFadingReference
// Adapted bodies: none
#include "TESObjectCELL_2b9e10.h"

// Updates the 3D of one of the cell's references while it fades in and can be seen, and starts the work that the update asks for.
bool TESObjectCELL::UpdateFadingReference(float a_time, ReferencePtr2baf50 a_reference)
{
    const NiPointer<NiAVObject> node(a_reference->Get3D2());
    if (node) {
        const NiNode* const     root = GetCell3D();
        const NiAVObject* const skipped = root ? GetChild(root, kUnfadedChild) : nullptr;
        if (node->parent != skipped && static_cast<const BSFadeNode*>(node.get())->IsFadeInProgress()) {
            BSFadeNode* const fade = node->AsFadeNode();
            if ((fade && fade->flags02Bit2) || (fade && fade->flags02Bit5) || g_main3230530->IsRoomVisible(node->parent)) {
                if (fade) {
                    fade->flags02Bit5 = 0;
                }

                // NOTE: original; the answer is kept as an int.
                const int    isMarker = IsMarkerReference(a_reference.get());
                NiUpdateData update = { a_time, kUpdateFlags };
                if (!isMarker) {
                    node->UpdateSelectedDownwardPass(update, 0);
                    if (HasFlagBit(update, kAttachToSceneBit)) {
                        g_shadowSceneNode->AttachObjectToList(node.get(), true);
                    }
                    if (HasFlagBit(update, kFunction2d55d0Bit)) {
                        Function2d55d0(node.get());
                    }
                    if (HasFlagBit(update, kFunction667a50Bit)) {
                        g_taskQueue3242650->Function667a50(node.get());
                    }
                    g_taskQueue3242650->Function6676f0(node.get(), false);
                }
            }
        }
    }
    return false;
}
