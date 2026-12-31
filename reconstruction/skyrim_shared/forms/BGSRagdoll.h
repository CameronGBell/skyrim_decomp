// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; FO3 sibling helper named in the .cpp; labelled there: skyrim_shared/forms/TESForm.h).
// Code origin: original body from the pinned image listing; names and declarations follow CommonLibSSE-NG, except TestBit, which is close to the sibling helper named in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRagdoll, BGSRagdoll::~BGSRagdoll, BGSRagdoll::InitializeData, BGSRagdoll::ClearData, BGSRagdoll::Load, BGSRagdoll::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelStandIn, unknown08, unknown40, unk1A8Id, unk1B0Id, a_mod, id, a_flags, a_bit: GUESS(low)
// TESForm, TESForm::formFlags, TESFile: from skyrim_shared/forms/TESForm.h, labelled there
// unk1A8, unk1B0: GUESS(low); the two follow the community member names, typed as the classes the cast targets name
// BGSBodyPartData, TESActorBase: STANDIN EXE_RTTI; only their base is declared
// GetFileForForm, AddCompileIndexTo, LookupFormByID, a_form, a_index, a_formID, a_file: GUESS(low); the names merged units give the helpers at 0x1e5ae0, 0x1e6d00 and 0x1e5860
// SetFormFlag, a_set: GUESS(low); the TESForm helper at 0x1e60b0, named as in most merged units
#pragma once

#include <cstdint>
#include <cstddef>
#include "TESForm.h"
class BGSBodyPartData : public TESForm {};
class TESActorBase : public TESForm {};
TESFile* GetFileForForm(const TESForm* a_form, std::int32_t a_index);  // callee at 0x1e5ae0
void SetFormFlag(TESForm* a_form, bool a_set);  // callee at 0x1e60b0
void     AddCompileIndexTo(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                       // callee at 0x1e5860

// TODO bases: the available class context also lists TESModel after the first base; add them in that order if a compared function needs them (cookbook rule 25).

// Stand-in for the second polymorphic base (TESModel): its vptr lives at +0x20.
class TESModelStandIn
{
public:
    virtual ~TESModelStandIn();
    std::uint8_t unknown08[0x18];
};
static_assert(sizeof(TESModelStandIn) == 0x20, "second base size");

class BGSRagdoll : public TESForm, public TESModelStandIn
{
public:
    virtual ~BGSRagdoll();  // slot 00
    void InitializeData() override;  // 04
    void ClearData() override;  // 05
    bool Load(TESFile* a_mod) override;  // 06
    void InitItemImpl() override;  // 13
    BGSRagdoll();

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown40[0x168];  // 40
    // A form id until InitItemImpl resolves it, then the pointer to the form it names.
    union { std::uint32_t unk1A8Id; BGSBodyPartData* unk1A8; };  // 1A8
    union { std::uint32_t unk1B0Id; TESActorBase* unk1B0; };  // 1B0
};
static_assert(sizeof(BGSRagdoll) == 0x1B8, "BGSRagdoll size");
