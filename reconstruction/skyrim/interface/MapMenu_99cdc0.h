// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// MapMenu: EXE_RTTI STANDIN; partial view with only what the function here uses, Accept is slot 1, as IMenu.h declares it for FxDelegateHandler
// LocalMapMenu_994510, LocalMapMenu_994510::Accept, unk30, unk60: GUESS(low) STANDIN; partial view; unmapped/support/LocalMapMenu_994510.h cannot be included beside CallbackProcessor.h, it declares a second CallbackProcessor
// g_markerClickName19872e0, g_clickCallbackName19872f0, g_toggleMapCallbackName1987300, g_currentLocationCallbackName1987318, g_openJournalCallbackName1987330, g_getMouseButtonForSetDestinationName1987348: GUESS(low) STANDIN; named after the texts
// Function99b4e0, Function99bab0: GUESS(low) STANDIN; no merged header declares these addresses
// Function99ba10, Function99ba90: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// MapMenu::Function99bac0: GUESS(low) STANDIN; partial views under the names of the merged headers, which are not included here: each brings its own view of the argument record or of a class this unit declares
// MapMenuHolder99ba30::ToggleMap, MapMenuHolder99ba30: GUESS(low) STANDIN; partial views under the names of the merged headers, which declare these functions with other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// IMenu, Accept, a_cbReg: from skyrim/interface/IMenu.h, labelled there
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"
#include "ContainerMenu_910e90.h"

#include <cstddef>
#include <cstdint>

// The names the movie uses, declared only.
extern const char g_markerClickName19872e0[];  // data at 0x19872e0
extern const char g_clickCallbackName19872f0[];  // data at 0x19872f0
extern const char g_toggleMapCallbackName1987300[];  // data at 0x1987300
extern const char g_currentLocationCallbackName1987318[];  // data at 0x1987318
extern const char g_openJournalCallbackName1987330[];  // data at 0x1987330
extern const char g_getMouseButtonForSetDestinationName1987348[];  // data at 0x1987348

// The member of the map menu that registers functions of its own.
class LocalMapMenu_994510
{
public:
    void Accept(CallbackProcessor* a_cbReg);  // callee at 0x994510
};

class MapMenuHolder99ba30
{
public:
    static void ToggleMap(const FxDelegateArgs& a_params);  // callee at 0x99ba30
};

class MapMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_cbReg) override;  // 01, compared: 0x99cdc0

    // Functions that the movie calls through the processor.
    static void Function99bac0(const FxDelegateArgs& a_params);  // callee at 0x99bac0

    std::uint8_t unk30[0x30];  // 30
    LocalMapMenu_994510 unk60;  // 60
};
static_assert(offsetof(MapMenu, unk60) == 0x60, "MapMenu::unk60 offset");

// Functions that the movie calls through the processor.
void Function99b4e0(const FxDelegateArgs& a_params);  // callee at 0x99b4e0
void Function99ba10(const FxDelegateArgs& a_params);  // callee at 0x99ba10
void Function99ba90(const FxDelegateArgs& a_params);  // callee at 0x99ba90
void Function99bab0(const FxDelegateArgs& a_params);  // callee at 0x99bab0
