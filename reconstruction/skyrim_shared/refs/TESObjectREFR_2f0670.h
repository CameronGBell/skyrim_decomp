// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, TESObjectREFR, ExtraDataList: EXE_RTTI
// TESObjectREFR::GetFormEditorID, OBJ_REFR, TESObjectREFR::data, OBJ_REFR::objectReference, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x32 as the merged Actor units place it
// ExtraDataList::GetLeveledNPC: CRASHLOGGER_PDB(59818@2026.10.24); its return type is guessed
// unk*, EditorIdGate2f0670, g_editorIdLookupBusy2f0670, g_editorIdGate2f0670, EditorIdGate2f0670::IsClosed1c2280, g_editorIdResult2f0670: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../forms/TESForm.h"

class TESBoundObject : public TESForm
{
};

class ExtraDataList
{
public:
    TESForm* GetLeveledNPC();

    // 00
    std::uint8_t unk00[0x18];
};

// Guess: the object whose query below suppresses base editor ids.
class EditorIdGate2f0670
{
public:
    // Owner unresolved: TESObjectREFR_2e3de0 calls the same method at 0x1c2280 on TESDataHandler.
    // Which class owns it, and what it tests, are guesses in both units.
    bool IsClosed1c2280();
};

// Set while a reference asks its own (possibly overridden) editor id, so the query cannot recurse.
extern bool g_editorIdLookupBusy2f0670;
extern EditorIdGate2f0670* g_editorIdGate2f0670;
// The string returned when the reference's own id is non-empty and when there is no base object
// or the query above holds; its contents and purpose are not established (a guess).
extern const char g_editorIdResult2f0670[];

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    // 08
    std::uint8_t unk08[0x18];
};

class TESObjectREFR : public TESForm
{
public:
    const char* GetFormEditorID() const override;

    // 20
    std::uint8_t unk20[0x20];
    // 40
    OBJ_REFR data;
    // 60
    std::uint8_t unk60[0x10];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "the reference data starts at 0x40");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data list starts at 0x70");
