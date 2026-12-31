// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x559ad0 BGSSoundDescriptorForm::Function559ad0
// Adapted bodies: none
#include "BGSSoundDescriptorForm_559ad0.h"

// Index a nonzero value by the hash of a descriptor address.
void BGSSoundDescriptorForm::Function559ad0(BGSSoundDescriptorForm* a_form, std::uint64_t a_value)
{
    if (!a_form) {
        return;
    }
    std::uint32_t key = 0;
    if (!a_value) {
        return;
    }
    Function0ce2240(&key, reinterpret_cast<std::uint64_t>(a_form), 1);
    bool replaced;
    g_table1e73b0.Function1e73b0(key, a_value, &replaced);
}
