// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, on the classes of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1fa670 FileForms::AddAt
// CI hash: 0x1fa670 ?AddAt@FileForms@@QEAAXPEAVTESForm@@IIPEAXII@Z
// Adapted bodies: none
#include "FileForms_1fa670.h"

// Adds a form to the table of world spaces, which is made at the first use, and counts it.
void FileForms::AddAt(TESForm* a_form, std::uint32_t a_x, std::uint32_t a_y, void* a_zero, std::uint32_t a_id, std::uint32_t a_a)
{
    if (!unk38) {
        unk38 = new WorldTable;
    }
    unk38->Add(a_form, a_x, a_y, a_zero, a_id, a_a);
    ++unk40;
}
