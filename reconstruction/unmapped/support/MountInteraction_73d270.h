// Source exposure: mixed (the shared handle and extra data headers, including their F3 and F4 sibling and FO4 symbol references; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MountInteraction, TESObjectREFR, BSHandleRefObject, ExtraDataList, RefrInteraction: EXE_RTTI
// ExtraDataList::SetInteractionData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MountInteraction::Function73d270, MountInteraction::riderHandle, interaction, gap00, gap14, gap30, kChange80000000: GUESS(low)
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none in this file; the included headers disclose their own.
// ExtraDataListBase: from skyrim_shared/extradata/ExtraDataListBase.h, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::AddChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

#include "../../skyrim_shared/extradata/ExtraDataListBase.h"
#include "../../skyrim_shared/forms/TESForm.h"

class RefrInteraction;

class ExtraDataList : public ExtraDataListBase
{
public:
    void SetInteractionData(RefrInteraction* interaction);
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  gap30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data sits at 0x70");

class MountInteraction
{
public:
    static constexpr std::uint32_t kChange80000000 = 0x80000000;

    // Hands the interaction to the reference the handle at 0x10 names, if it still exists.
    void Function73d270(RefrInteraction* interaction);  // compared: 0x73d270

    std::uint8_t                   gap00[0x10];
    // 10
    BSPointerHandle<TESObjectREFR> riderHandle;
    std::uint32_t                  gap14;
};
