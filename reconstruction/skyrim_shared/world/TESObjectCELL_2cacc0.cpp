// Source exposure: mixed (pinned local image and the shared bscore/BSHandleRefObject.h declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2cacc0 TESObjectCELL_2cacc0::SetReferenceVisibility
// Adapted bodies: none
// CI hash: 0x2cacc0 ?SetReferenceVisibility@TESObjectCELL_2cacc0@@QEAAX_NI@Z
#include "TESObjectCELL_2cacc0.h"

// Change visibility on selected references attached to the loaded cell.
// The kind 4 filter requires a base form. Both paths require a loaded root for eligible references.
void TESObjectCELL_2cacc0::SetReferenceVisibility(bool hidden, unsigned kind)
{
    if (!loaded || !loaded->root) {
        return;
    }
    auto group = loaded->root->Child(7);
    if (!group) {
        return;
    }
    for (unsigned outer = 0; outer < group->size; ++outer) {
        auto branch = group->children[outer];
        if (!branch) {
            continue;
        }
        for (unsigned inner = 0; inner < branch->size; ++inner) {
            auto child = branch->children[inner];
            if (child) {
                auto ref = Ref2cacc0::Find(child);
                Held2cacc0 value(ref);
                if (ref) {
                    switch (kind) {
                    case 0:
                        if (ref->AsCharacter()) {
                            ref->Root()->SetHidden(hidden);
                        }
                        break;
                    case 4:
                        auto base = ref->base;
                        if (base->type != 31 && !ref->HasExcludedBase() && !ref->extra.GetPrimitive() && base != excluded2cacc0) {
                            ref->Root()->SetHidden(hidden);
                        }
                        break;
                    }
                }
            }
        }
    }
}
