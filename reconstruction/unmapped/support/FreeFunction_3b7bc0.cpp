// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through NiFormArray.h; the executable's run-time type information; the pinned image listing; skyrim_shared/forms/TESIdleForm_3b7cd0.cpp).
// Code origin: original reconstruction from the pinned image listing; adapted from skyrim_shared/forms/TESIdleForm_3b7cd0.cpp (CC0-1.0); types from skyrim_shared/forms/TESIdleForm_3b7e00.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b7bc0 Function3b7bc0
// Adapted bodies: Function3b7bc0 follows TESIdleForm::InsertChild in skyrim_shared/forms/TESIdleForm_3b7cd0.cpp (CC0-1.0).
#include "FreeFunction_3b7bc0.h"

// Inserts a_child into a_self->childIdles at a_index (or past the last used slot when a_index is kNoIndex) and updates neighbour links.
void Function3b7bc0(TESIdleForm* a_self, std::uint32_t a_index, TESIdleForm* a_child)
{
    if (!a_child) {
        return;
    }
    if (!a_self->childIdles) {
        a_self->childIdles = new NiFormArray;
    }
    if (a_index == NiFormArray::kNoIndex) {
        a_index = a_self->childIdles->used + 1;
    }
    a_child->parentIdle = a_self;
    if (a_index) {
        a_child->previousIdle = a_self->GetChild(a_index - 1);
    } else {
        a_child->previousIdle = nullptr;
    }
    TESIdleForm* next = a_self->GetChild(a_index);
    if (next) {
        next->previousIdle = a_child;
    }
    a_self->childIdles->InsertFormAt(a_index, a_child);
}
