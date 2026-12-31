// Source exposure: mixed (the pinned image listing; community declarations; sibling sources, through the included headers).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: EXE_RTTI
// TESObjectCELL::loadedData, LOADED_CELL_DATA, LOADED_CELL_DATA::activatingRefs, activatingRefs, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectCELL::Function2d9dd0, a_handle, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList_3f31b0.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

// Partial view: a placed object is a form that handles can name.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// Partial view: only the list read here. The cell keeps the handles as their numbers.
struct LOADED_CELL_DATA
{
    std::uint8_t                unk00[0xF0];     // 00
    BSSimpleList<std::uint32_t> activatingRefs;  // F0
};
static_assert(offsetof(LOADED_CELL_DATA, activatingRefs) == 0xF0, "LOADED_CELL_DATA::activatingRefs offset");

// Partial view: only the loaded data.
class TESObjectCELL
{
public:
    // Takes the handle out of the cell's activating references and clears a change flag on the object it names.
    void Function2d9dd0(ObjectRefHandle& a_handle);  // compared: 0x2d9dd0

    std::uint8_t      unk00[0x130];  // 000
    LOADED_CELL_DATA* loadedData;    // 130
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData offset");
