// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation; community declarations).
// Code origin: adapted from the cited sibling body; the script flag, the offsets and the reference counts come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd5f1e0 GFxSprite_d62d50::FillTabableArray
// Adapted bodies: FillTabableArray and its small helpers from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142090000_9_f4.cpp:3235 AvmDisplayObjContainer::FillTabableArray (CC0-1.0)
#include "GFxSprite_d62d50_d5f1e0.h"

// Collects the objects of this clip that the tab key can reach, unless a script keeps the key away from them.
void GFxSprite_d62d50::FillTabableArray(FillTabableParams_d5f1e0* a_params)
{
    const std::size_t count = displayListSize;
    if (count == 0) {
        return;
    }

    if (tabChildren == kNotSet && a_params->TabChildren == kNotSet) {
        Object_d62d50* const object = object0A8;
        if (object) {
            StringContext_d62d50* const context = &environment.stringContext;
            Value_d62d50                value;
            const bool found = object->iface.GetMember(context, context->CreateConstString(g_tabChildrenName, sizeof(g_tabChildrenName) - 1), &value);
            if (found && !value.IsUndefined()) {
                a_params->TabChildren = value.ToBool(&environment) ? kEnabled : kDisabled;
            }
        }
    }
    if (tabChildren == kDisabled || a_params->TabChildren == kDisabled) {
        return;
    }

    for (std::size_t index = 0; index < count; ++index) {
        InteractiveObject_d5f1e0* const child = displayList[index];
        if (child && child->IsInteractiveObject() && child->GetVisible()) {
            const ObjectRef_d5f1e0 obj(child);
            if (obj->IsTabIndexed() && !a_params->TabIndexed) {
                a_params->Array->MakeEmpty();
                a_params->TabIndexed = true;
            }
            if ((obj->IsTabable() || (a_params->InclFocusEnabled && obj->IsFocusEnabled())) && (!a_params->TabIndexed || obj->IsTabIndexed())) {
                a_params->Array->PushBack(obj);
            }
            obj->FillTabableArray(a_params);
        }
    }
}
