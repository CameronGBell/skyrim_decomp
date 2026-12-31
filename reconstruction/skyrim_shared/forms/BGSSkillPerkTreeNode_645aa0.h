// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the node is included from skyrim_shared/forms/BGSSkillPerkTreeNode.h and the form from skyrim_shared/forms/TESForm.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSkillPerkTreeNode645aa0, BGSSkillPerkTreeNode645aa0::Function645aa0, kSkillCount, GetFormFile1e5ae0, AddFormCompileIndex1e6d00, LookupFormByID1e5860, ReportProblem21fe70, IdOf, g_perkMissing190d3f0, g_skillMissing190d440, a_owner, a_form, a_index, a_id, a_file, a_format, id, form, i: GUESS(low)
// ActorValueInfo, BGSPerk: EXE_RTTI
// BGSSkillPerkTreeNode, TESForm, TESFile: from the included headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "../../skyrim_shared/forms/BGSSkillPerkTreeNode.h"
#include "../../skyrim_shared/forms/TESForm.h"

class ActorValueInfo : public TESForm
{
};

class BGSPerk : public TESForm
{
};

constexpr std::uint32_t kSkillCount = 18;

extern const char g_perkMissing190d3f0[];   // the message for a perk that was not found
extern const char g_skillMissing190d440[];  // the message for a skill that was not found

// The merged TESForm declares none of the first three.
TESFile* GetFormFile1e5ae0(TESForm* a_form, std::int32_t a_index);        // callee at 0x1e5ae0, declared only
void     AddFormCompileIndex1e6d00(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00, declared only
TESForm* LookupFormByID1e5860(std::uint32_t a_id);                         // callee at 0x1e5860, declared only
void     ReportProblem21fe70(const char* a_format, ...);                   // callee at 0x21fe70, declared only

inline std::uint32_t IdOf(const TESForm* a_form)
{
    return a_form->formID;
}

// The merged BGSSkillPerkTreeNode with the step that resolves its form ids, which that class lacks.
class BGSSkillPerkTreeNode645aa0 : public BGSSkillPerkTreeNode
{
public:
    void Function645aa0(TESForm* a_owner);  // compared: 0x645aa0
};
