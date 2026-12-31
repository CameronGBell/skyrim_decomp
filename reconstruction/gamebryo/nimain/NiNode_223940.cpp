// Source exposure: mixed (community declarations; FO4 sibling and FNV sibling bodies as carried by the merged units; CrashLogger PDB names; other repository units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the reference counting declared in NiNode_223940.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x223940 NiNode::ProcessEditorMarkers
// CI hash: 0x223940 ?ProcessEditorMarkers@NiNode@@SA_NPEAV1@@Z
// Adapted bodies: none in this file.
// ProcessEditorMarkers, a_root, flags, context, strings, marker, hasMarkers: GUESS(low)
#include "NiNode_223940.h"

// Takes the editor markers out of a model that has them, unless markers are shown. Returns whether it has them.
bool NiNode::ProcessEditorMarkers(NiNode* a_root)
{
    bool hasMarkers = false;
    if (a_root) {
        BSXFlags* const flags = a_root->GetBSXFlags();
        if (flags && flags->IsSet(BSXFlags::kEditorMarker)) {
            EditorMarkerContext context(a_root);
            if (context.palette) {
                {
                    FixedStrings* const strings = FixedStrings::GetSingleton();
                    NiPointer<NiAVObject> marker = context.palette->GetAVObject(strings->editorMarker);
                    if (marker && !g_idleShowMarkers) {
                        context.palette->SetAVObject(strings->editorMarker, nullptr);
                    }
                }
                {
                    FixedStrings* const strings = FixedStrings::GetSingleton();
                    NiPointer<NiAVObject> marker = context.palette->GetAVObject(strings->editorMarker0);
                    if (marker && !g_idleShowMarkers) {
                        context.palette->SetAVObject(strings->editorMarker0, nullptr);
                    }
                }
                {
                    FixedStrings* const strings = FixedStrings::GetSingleton();
                    NiPointer<NiAVObject> marker = context.palette->GetAVObject(strings->editorMarker1);
                    if (marker && !g_idleShowMarkers) {
                        context.palette->SetAVObject(strings->editorMarker1, nullptr);
                    }
                }
                {
                    FixedStrings* const strings = FixedStrings::GetSingleton();
                    NiPointer<NiAVObject> marker = context.palette->GetAVObject(strings->editorMarker2);
                    if (marker && !g_idleShowMarkers) {
                        context.palette->SetAVObject(strings->editorMarker2, nullptr);
                    }
                }
            }
            Function226790(context.root, &context);
            if (!g_idleShowMarkers) {
                flags->Clear(BSXFlags::kEditorMarker);
            }
            hasMarkers = true;
        }
    }
    return hasMarkers;
}
