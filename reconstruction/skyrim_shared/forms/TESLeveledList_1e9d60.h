// Source exposure: mixed (community headers; the public Fallout 4 and FNV sibling decompilations; sibling symbol map and CrashLogger PDB names through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the keyword chances and the second global of the sibling are not in the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:717
// TESLeveledList, LEVELED_OBJECT, IndexArray1e9610: from TESLeveledList_1e9610.h; TESForm: from TESForm_3f2180.h; labelled there
// TESLeveledList::InitComponent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESGlobal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ContainerItemExtra: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerItemExtra::Function155dd0, a_source: GUESS(low); as in the merged ContainerItemExtra_155dd0.h
// g_editorIDQueryBusy21a3788: GUESS(low); as in the merged TESSpellList_1f0e80.h
// QueryEditorID, a_form, kFormContext: GUESS(low)
#pragma once

#include <cstdint>

#include "TESForm_3f2180.h"
#include "TESLeveledList_1e9610.h"

extern bool g_editorIDQueryBusy21a3788;  // data at 0x21a3788

// guess: the memory context of the forms.
constexpr std::uint32_t kFormContext = 0x65;

// A number that the whole game shares.
class TESGlobal : public TESForm
{
};

// Who owns an item of a container, and on what condition it may be taken.
struct ContainerItemExtra
{
    void Function155dd0(TESForm* a_source);  // callee at 0x155dd0
};

// Asks a form for its editor ID, unless such a question is being answered already.
// NOTE: original does nothing with the answer; guess: a message about the missing form stood here.
inline void QueryEditorID(TESForm* a_form)
{
    if (a_form && !g_editorIDQueryBusy21a3788) {
        g_editorIDQueryBusy21a3788 = true;
        a_form->GetFormEditorID();
        g_editorIDQueryBusy21a3788 = false;
    }
}
