// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included headers, for resemblance only; the sources of the included headers, named there, RTTI).
// Code origin: written after the merged skyrim/interface/InventoryMenu_945050.cpp (0x945050), which calls the same movie function; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x945050 (skyrim/interface/InventoryMenu_945050.cpp)
// BarterMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view; that the function belongs to it is a guess, from the merchant that it names
// BarterMenu::Function901d20, HandleManager18ff80, value_type, a_handle, a_out, g_methodName196f5b8: GUESS(low)
// g_merchant3255bc4: GUESS(low)
// TESObjectREFR::GetDisplayFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// BSPointerHandle, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleLookup: STANDIN GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleSmartPointer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/refs/BSPointerHandleLookup.h
// IMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/IMenu_945050.h
// FxResponseArgsList, FxDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/IMenu_945050.h
// Function9404e0: GUESS(low); through skyrim/interface/FreeFunction_9404e0.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstddef>

#include "skyrim/interface/FreeFunction_9404e0.h"
#include "skyrim/interface/IMenu_945050.h"

static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

// Looks references up through a third copy of the lookup.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

extern BSPointerHandle<TESObjectREFR> g_merchant3255bc4;         // data at 0x3255bc4; presumably who the player trades with
extern const char                     g_methodName196f5b8[];     // rva: 0x196f5b8

// Partial view: the menu for trading.
class BarterMenu : public IMenu
{
public:
    void Function901d20();  // compared: 0x901d20
};
