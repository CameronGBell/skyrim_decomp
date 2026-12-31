// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through bsinput/BSWin32GamerProfile_d02b10.h, skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, unmapped/leaves/ReturnLeaf1599440.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// JournalMenu: EXE_RTTI STANDIN; partial view with only what the function here uses, Accept is slot 1, as IMenu.h declares it for FxDelegateHandler
// g_requestPlayerInfoName1978d98, g_rememberCurrentTabIndexName1989e60, g_shouldShowModName1989e78: GUESS(low) STANDIN; named after the texts
// Function9ac6d0: GUESS(low) STANDIN; no merged header declares these addresses
// Function9acc00: GUESS(low) STANDIN; the merged headers of these addresses declare them over other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// JournalMenu::Function9ac8b0, JournalMenu::Function9acc20: GUESS(low) STANDIN; partial views under the names of the merged headers, which are not included here: each brings its own view of the argument record or of a class this unit declares
// Obj9acd40::Function9acd40, Obj9acd40: GUESS(low) STANDIN; partial views under the names of the merged headers, which declare these functions with other parameters; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// ReturnLeaf1599440::Invoke: GUESS(low) STANDIN; from unmapped/leaves/ReturnLeaf1599440.h, labelled there, reached through bsinput/BSWin32GamerProfile_d02b10.h
// g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound, g_closeMenuName196f4b0, g_myLogName19769f0: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// IMenu: from skyrim/interface/IMenu.h, labelled there
// BSWin32SystemUtility, BSWin32SystemUtility::Function1598ef0: from bsinput/BSWin32GamerProfile_d02b10.h, labelled there
// JournalMenu::Accept, a_processor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"
#include "../../bsinput/BSWin32GamerProfile_d02b10.h"
#include "ContainerMenu_910e90.h"

// The names the movie uses, declared only.
extern const char g_requestPlayerInfoName1978d98[];  // data at 0x1978d98
extern const char g_rememberCurrentTabIndexName1989e60[];  // data at 0x1989e60
extern const char g_shouldShowModName1989e78[];  // data at 0x1989e78

class Obj9acd40
{
public:
    static void Function9acd40(const FxDelegateArgs& a_params);  // callee at 0x9acd40
};

class JournalMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x9ac4d0

    // Functions that the movie calls through the processor.
    static void Function9ac8b0(const FxDelegateArgs& a_params);  // callee at 0x9ac8b0
    static void Function9acc20(const FxDelegateArgs& a_params);  // callee at 0x9acc20
};

// Functions that the movie calls through the processor.
void Function9acc00(const FxDelegateArgs& a_params);  // callee at 0x9acc00
void Function9ac6d0(const FxDelegateArgs& a_params);  // callee at 0x9ac6d0
