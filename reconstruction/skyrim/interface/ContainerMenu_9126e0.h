// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerMenu: EXE_RTTI STANDIN; the owner is a guess
// Function9126e0, g_handle3256180, g_containerMode32560b8, g_setting20ba9d0, g_emptyText1b58020, g_methodName196f5b8, ReferencePointer, kOwnCategories, args, container, text: GUESS(low)
// TESObjectREFR::GetDisplayFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// GetReferenceName: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// IMenu, uiMovie: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/IMenu_945050.h
// FxDelegate, FxResponseArgsList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/IMenu_945050.h
// Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/Setting_692eb0.h
// Function9404e0, GetFilterBits, kAllCategories: GUESS(low); through skyrim/interface/FreeFunction_9404e0.h
// HandleManager17ebe0: STANDIN GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

#include "FreeFunction_9404e0.h"
#include "IMenu_945050.h"
#include "../../skyrim_shared/forms/Setting_692eb0.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

extern BSPointerHandle<TESObjectREFR> g_handle3256180;       // data at 0x3256180, the object the menu shows
extern std::uint32_t                  g_containerMode32560b8;  // data at 0x32560b8
extern Setting                        g_setting20ba9d0;      // data at 0x20ba9d0, the text for the object the menu shows
extern const char                     g_emptyText1b58020[];  // data at 0x1b58020, the empty text
extern const char                     g_methodName196f5b8[];  // data at 0x196f5b8

// The menu that shows what an object holds. Partial view: its own members are left out.
class ContainerMenu : public IMenu
{
public:
    void Function9126e0();  // compared: 0x9126e0
};
