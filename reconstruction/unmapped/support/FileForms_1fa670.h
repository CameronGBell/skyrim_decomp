// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, on the classes of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FileForms, AddAt, WorldTable, Add: from FileTable_1fb790.h and WorldTable_1f9cb0.h, labelled there
// a_form, a_x, a_y, a_id, a_a: GUESS(low)
#pragma once

#include "FileTable_1fb790.h"
#include "WorldTable_1f9cb0.h"

// inline: the target expands it in FileForms::AddAt; the same body is compared at 0x1f9df0 in WorldTable_1f9cb0.cpp.
inline void WorldTable::Add(TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b, void* a_place, std::uint32_t a_c, std::uint32_t a_d)
{
    const std::uint32_t key = a_form->formID;

    WorldForms* world;
    if (!GetAt(key, world)) {
        world = new WorldForms;
        SetAt(key, world);
    }
    world->Add(a_form, a_a, a_b, a_place, a_c, a_d);
}
