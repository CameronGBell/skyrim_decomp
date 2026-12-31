// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information; the pinned image listing; the sibling and other sources the included headers name).
// Code origin: adapted in the smart pointer and the string from the included headers; the function itself from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Release (through bscore/BSTSmartPointer_8f9eb0.h) and BSStringT::Init (through bscore/BSStringT_10d660.h); FxDelegateArgs::GetHandler (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp, MIT; through skyrim/interface/FxDelegateArgs_94bb30.h); BSTArrayAllocatorFunctor from the merged bsshader/BSImagespaceShader_14f43e0.h (through bscore/BSTArray_ce0980.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:115
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// ConfirmCloseRaceSexMenuCallback, ConfirmAndNameCallback: EXE_RTTI
// ControlMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// textEntryCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Text96a420, a_text: GUESS(low) STANDIN; the merged BSStringT with a constructor and a destructor, as Text94b0d0 of skyrim/interface/LevelUpMenu_94b0d0.h
// g_controlMap31a5690, g_closeQuestion20af140, g_nameQuestion20af0f8, menu, a_menu, a_params: GUESS(low)
// MessageBoxMenu_Create: CRASHLOGGER_PDB(59818@2026.10.24); MessageBoxMenu::Create there, written as in skyrim/interface/LevelUpMenu_94b0d0.h
// Function96a420, kNumButtons, kMessageType, kMessageDepth: GUESS(low)
// RaceSexMenu, RaceSexMenu::Accept, a_processor, IMenu: from skyrim/interface/RaceSexMenu_968c50.h and skyrim/interface/IMenu.h, labelled there
// MessageButtons_969ea0, FreeText969ea0, IMessageBoxCallback, g_confirmButton20abc78, g_confirmButton20abcc0, BSStringT, DynamicMemoryManagementPol, Set, pString, g_limitedRaceMenuFlag: from skyrim/interface/ConfirmDestructiveChangesCallback_969ea0.h, bscore/BSStringT_10d660.h and skyrim/papyrus/FreeFunction_96a7e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSStringT_10d660.h"
#include "skyrim/interface/ConfirmDestructiveChangesCallback_969ea0.h"
#include "skyrim/interface/IMenu.h"
#include "skyrim/papyrus/FreeFunction_96a7e0.h"

// The engine's string with a constructor and a destructor, which the merged BSStringT does not declare.
class Text96a420 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Starts with a copy of a text.
    explicit Text96a420(const char* a_text) { Set(a_text); }

    // One text has one owner.
    Text96a420(const Text96a420&) = delete;
    Text96a420& operator=(const Text96a420&) = delete;

    // Gives the characters back.
    ~Text96a420()
    {
        if (pString) {
            FreeText969ea0(pString);
        }
    }
};

// The menu in which the player makes the character.
class RaceSexMenu : public IMenu
{
public:
    void Accept(CallbackProcessor* a_processor) override;  // 01; at 0x968c50
};

// Knows which input means what.
class ControlMap
{
public:
    std::uint8_t unk000[0x128];   // 000
    std::uint8_t textEntryCount;  // 128
};
static_assert(offsetof(ControlMap, textEntryCount) == 0x128, "ControlMap::textEntryCount offset");

extern ControlMap* g_controlMap31a5690;  // data at 0x31a5690

// The values of two text settings.
extern const char* g_closeQuestion20af140;  // data at 0x20af140
extern const char* g_nameQuestion20af0f8;   // data at 0x20af0f8

// Opens a message box with the given text and buttons.
void MessageBoxMenu_Create(const BSStringT<char, -1, DynamicMemoryManagementPol>& a_text, const BSTSmartPointer<IMessageBoxCallback>& a_callback, bool a_unk, std::uint32_t a_type, std::uint32_t a_depth,
    MessageButtons_969ea0* a_buttons);  // callee at 0x962940, declared only

// What the buttons of the question before the limited race menu closes do. In the executable the class is in an unnamed namespace.
class ConfirmCloseRaceSexMenuCallback : public IMessageBoxCallback
{
public:
    // Remembers the menu.
    explicit ConfirmCloseRaceSexMenuCallback(RaceSexMenu* a_menu) : menu(a_menu) {}
    // Takes the object from the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    ~ConfirmCloseRaceSexMenuCallback() override;  // 00
    void Run(std::uint8_t a_button) override;     // 01

    RaceSexMenu* menu;  // 10
};
static_assert(sizeof(ConfirmCloseRaceSexMenuCallback) == 0x18, "ConfirmCloseRaceSexMenuCallback size");

// What the buttons of the question before the character gets a name do. In the executable the class is in an unnamed namespace.
class ConfirmAndNameCallback : public IMessageBoxCallback
{
public:
    // Remembers the menu.
    explicit ConfirmAndNameCallback(RaceSexMenu* a_menu) : menu(a_menu) {}
    // Takes the object from the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    ~ConfirmAndNameCallback() override;        // 00
    void Run(std::uint8_t a_button) override;  // 01

    RaceSexMenu* menu;  // 10
};
static_assert(sizeof(ConfirmAndNameCallback) == 0x18, "ConfirmAndNameCallback size");

void Function96a420(const FxDelegateArgs& a_params);  // compared: 0x96a420
