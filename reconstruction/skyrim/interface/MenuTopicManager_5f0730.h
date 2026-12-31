// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, MenuTopicManager::UpdateAdvance, MenuTopicManager::AdvanceToNextLine: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::speaker, MenuTopicManager::unkB1, MenuTopicManager::unkB6, MenuTopicManager::unkBA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::UpdateInDialogue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, DialogueResponse: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESObjectREFR::objectReference: GUESS(low); the community header has a member of this name in OBJ_REFR, which this view leaves out
// TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community method returns the handle by value, here it fills a_result and returns it
// TESObjectREFR::unk30, a_result: GUESS(low)
// SpeakerPointer: GUESS(low)
// DebugPrint, g_advanceSpeakerFormat: GUESS(low)
// TESObjectREFR placeholder virtual slots, gap00, gap6C, gapB2, gapB7, gapBB: GUESS(low) STANDIN
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::GetFormEditorID, TESForm::formType, FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/forms/TESForm.h"

class DialogueResponse;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B();
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C

    // Makes a handle for this reference.
    BSPointerHandle<TESObjectREFR>* CreateRefHandle(BSPointerHandle<TESObjectREFR>* a_result);  // callee at 0x2f60c0

    std::uint8_t unk30[0x10];      // 30
    TESForm*     objectReference;  // 40
};

static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

// Holds the reference a handle names; the image looks it up through 0x17ebe0.
using SpeakerPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// external: prints a formatted debug line.
void DebugPrint(const char* a_format, ...);  // external
// external: format used when the speaker advances.
extern const char g_advanceSpeakerFormat[];  // external

class MenuTopicManager
{
public:
    void UpdateAdvance();  // compared: 0x5f0730
    // external: advances the current speaker to the next dialogue line.
    void AdvanceToNextLine();  // external

    std::uint8_t gap00[0x68];   // 00
    BSPointerHandle<TESObjectREFR> speaker;  // 68
    std::uint8_t gap6C[0x45];   // 6C
    bool unkB1;                 // B1
    std::uint8_t gapB2[0x4];    // B2
    bool unkB6;                 // B6
    std::uint8_t gapB7[0x3];    // B7
    bool unkBA;                 // BA
    std::uint8_t gapBB;         // BB
};
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "MenuTopicManager::speaker offset");
static_assert(offsetof(MenuTopicManager, unkB1) == 0xB1, "MenuTopicManager::unkB1 offset");
static_assert(offsetof(MenuTopicManager, unkB6) == 0xB6, "MenuTopicManager::unkB6 offset");
static_assert(offsetof(MenuTopicManager, unkBA) == 0xBA, "MenuTopicManager::unkBA offset");
