// Source exposure: mixed (the public FNV sibling decompilation; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the sibling treats a missing parent and a missing list differently.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b7390 TESIdleForm::InitParents
// Adapted bodies: the steps of TESIdleForm::InitParents, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesidleform.cpp:187
#include "TESIdleForm_3b7390.h"

// Gives the place behind a form, or -1 when the array does not hold it.
inline std::int32_t IndexBehind(const NiFormArray* a_array, TESForm* a_form)
{
    std::int32_t index = static_cast<std::int32_t>(a_array->GetIndexForForm(a_form));
    if (index != -1) {
        ++index;
    }
    return index;
}

// Enters the idle into the list it belongs to: a parent idle into its own root list, any other one into the list of its
// parent, behind the idle before it. Returns false when the root list cannot be made.
bool TESIdleForm::InitParents()
{
    AutoMemContext context(kIdleMemoryContext);
    bool result = true;
    TESIdleForm* const parent = parentIdle;
    TESIdleForm* const previous = previousIdle;
    if (data.flags & IDLE_DATA::kParent) {
        NiFormArray* loose = g_idleManager21a05f0->GetLooseIdleArray(this);
        if (!loose) {
            g_idleManager21a05f0->AddRootIdleArray(this);
            loose = g_idleManager21a05f0->GetLooseIdleArray(this);
        }
        if (loose) {
            loose->InsertFormAt(loose->used, this);
        } else {
            result = false;
        }
        return result;
    } else {
        std::int32_t index = 0;
        if (parent) {
            NiFormArray* const siblings = parent->CreateChildArray();
            if (siblings) {
                if (previous) {
                    index = IndexBehind(siblings, previous);
                }
                if (index == -1 || IsDeleted()) {
                    index = siblings->used + 1;
                }
                siblings->InsertFormAt(index, this);
                FixNextIdles(siblings);
            }
        }
    }
    return result;
}
