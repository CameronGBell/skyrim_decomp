// Source exposure: mixed (the pinned image listing and community declarations via TESForm.h).
// Code origin: follows FreeFunction_14e1d10.cpp and HeapSortArray_ce0f40.h in this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SortHeadParts, HeadPartOrder972170, HeadPartArray972170: GUESS(low); the caller in RaceSexMenu_96d6d0.cpp sorts head parts
// TESForm, GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via TESForm.h
// a_left, a_right, a_parts, a_order, a_low, a_high, middle: GUESS(low)
#pragma once

#include "HeapSortArray_ce0f40.h"
#include "../../skyrim_shared/forms/TESForm.h"

#include <cstring>

// The caller supplies head part forms. Only their TESForm interface is used.
using HeadPartArray972170 = HeapSortArray<TESForm*>;

struct HeadPartOrder972170
{
    // Compare editor IDs in byte order.
    int operator()(TESForm* a_left, TESForm* a_right) const
    {
        const char* right = a_right->GetFormEditorID();
        const char* left = a_left->GetFormEditorID();
        return std::strcmp(left, right);
    }
};

void SortHeadParts(HeadPartArray972170& a_parts, const HeadPartOrder972170& a_order, std::uint32_t a_low, std::uint32_t a_high);
