// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Console, LoadingMenu, MessageBoxMenu, StatsMenu, TrainingMenu, TutorialMenu, ContainerMenu, HUDMenu, LockpickingMenu, MistMenu, RaceSexMenu, MapMenu: EXE_RTTI; partial views with only what the functions here use, their own members are left out
// CallbackProcessor, FxDelegateArgs, MethodName, IMenu, GMemory, pGlobalHeap, GMemoryHeap::Alloc, GMemoryHeap::Free: from CallbackProcessor.h, skyrim/interface/IMenu.h, thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
// Accept, a_processor, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Console::ExecuteCommand: CRASHLOGGER_PDB(59818@2026.10.24)
// a_menu: GUESS(low)
// CreateMenu, kMenuMemoryContext, unk30, unk38: GUESS(low)
// CrashLogger gives LockpickingMenu 0x110 and RaceSexMenu 0x1b8 bytes; their creators here ask for 0x128 and 0x1a8.
// g_executeCommandName1970d58, g_hideCompleteName1970d68, g_requestPlayerInfoName1978d98, g_requestLoadingTextName1978db0, g_buttonPressName197c7e8, g_playSoundName184ce08, g_moveCameraName19806e0, g_setFadedInName19806f0, g_trainName19811d4, g_exitName18a7274, g_getButtonFromUserEventName19769d8, g_closeMenuName196f4b0: GUESS(low) STANDIN; named after the texts
// HUDMenu::RegisterHUDComponents, HUDMenu::GetButtonFromUserEvent, HUDMenu::MyLog: GUESS(low); named after the text each callback is registered under
// Console::HideComplete, LoadingMenu::RequestPlayerInfo, LoadingMenu::RequestLoadingText, MessageBoxMenu::ButtonPress, MessageBoxMenu::PlayMenuSound, StatsMenu::MoveCamera, StatsMenu::SetFadedIn, TrainingMenu::Train, TrainingMenu::Exit, TutorialMenu::GetButtonFromUserEvent, TutorialMenu::CloseMenu: GUESS(low); named after the text each callback is registered under
// CrashLogger calls 0x962f50 MessageBoxMenu::ProcessButtonPress; the unit keeps the name of the registered text.
// Console::Function90aeb0, a_reference: GUESS(low); the class is the one of its caller, 0x90b9d0
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../thirdparty/scaleform/GArrayDataBase_e5f480.h"
#include "CallbackProcessor.h"
#include "IMenu.h"
#include <cstddef>
#include <cstdint>

// The names the movies use.
extern const char g_executeCommandName1970d58[];  // 0x1970d58
extern const char g_hideCompleteName1970d68[];  // 0x1970d68
extern const char g_requestPlayerInfoName1978d98[];  // 0x1978d98
extern const char g_requestLoadingTextName1978db0[];  // 0x1978db0
extern const char g_buttonPressName197c7e8[];  // 0x197c7e8
extern const char g_playSoundName184ce08[];  // 0x184ce08
extern const char g_moveCameraName19806e0[];  // 0x19806e0
extern const char g_setFadedInName19806f0[];  // 0x19806f0
extern const char g_trainName19811d4[];  // 0x19811d4
extern const char g_exitName18a7274[];  // 0x18a7274
extern const char g_getButtonFromUserEventName19769d8[];  // 0x19769d8
extern const char g_closeMenuName196f4b0[];  // 0x196f4b0

class TESObjectREFR;
template <class T> class NiPointer;

class Console : public IMenu
{
public:
    void Accept(CallbackProcessor* a_processor) override;  // 01

    static void ExecuteCommand(const FxDelegateArgs& a_params);  // callee at 0x909e00
    static void HideComplete(const FxDelegateArgs& a_params);  // callee at 0x90a610
    void Function90aeb0(const NiPointer<TESObjectREFR>& a_reference);  // compared: 0x90aeb0
};

class LoadingMenu : public IMenu
{
public:
    void Accept(CallbackProcessor* a_processor) override;  // 01

    static void RequestPlayerInfo(const FxDelegateArgs& a_params);  // callee at 0x94bb30
    static void RequestLoadingText(const FxDelegateArgs& a_params);  // callee at 0x94b8a0
};

class MessageBoxMenu : public IMenu
{
public:
    // Loads the box's movie; when the device manager's test fails it also asks for the cursor to be updated, and it records the new menu.
    MessageBoxMenu();
    // The menu lives in Scaleform's global heap.
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    // Gives the menu back to that heap; the new expression in CreateMenu calls it when the constructor throws.
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }
    void Accept(CallbackProcessor* a_processor) override;  // 01

    static void ButtonPress(const FxDelegateArgs& a_params);  // callee at 0x962f50
    static void PlayMenuSound(const FxDelegateArgs& a_params);  // callee at 0x991e00

    std::uint8_t unk30;  // 30
};
static_assert(sizeof(MessageBoxMenu) == 0x38, "the size its creator allocates");

class StatsMenu : public IMenu
{
public:
    // callee at 0x975ff0
    StatsMenu();
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }
    void Accept(CallbackProcessor* a_processor) override;  // 01

    static void MoveCamera(const FxDelegateArgs& a_params);  // callee at 0x9780f0
    static void SetFadedIn(const FxDelegateArgs& a_params);  // callee at 0x978120

    std::uint64_t unk30;  // 30
    std::uint64_t unk38[94];  // 38
};
static_assert(sizeof(StatsMenu) == 0x328, "the size its creator allocates");

class TrainingMenu : public IMenu
{
public:
    void Accept(CallbackProcessor* a_processor) override;  // 01

    static void Train(const FxDelegateArgs& a_params);  // callee at 0x985890
    static void Exit(const FxDelegateArgs& a_params);  // callee at 0x9858b0
};

class TutorialMenu : public IMenu
{
public:
    void Accept(CallbackProcessor* a_processor) override;  // 01

    static void GetButtonFromUserEvent(const FxDelegateArgs& a_params);  // callee at 0x991e30
    static void CloseMenu(const FxDelegateArgs& a_params);  // callee at 0x987210
};

class ContainerMenu : public IMenu
{
public:
    // callee at 0x90fc30
    ContainerMenu();
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

    std::uint64_t unk30;  // 30
    std::uint64_t unk38[17];  // 38
};
static_assert(sizeof(ContainerMenu) == 0xC0, "the size its creator allocates");

class HUDMenu : public IMenu
{
public:
    // callee at 0x932540
    HUDMenu();
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x934cc0

    static void RegisterHUDComponents(const FxDelegateArgs& a_params);  // callee at 0x934e20
    static void GetButtonFromUserEvent(const FxDelegateArgs& a_params);  // callee at 0x991e30
    static void MyLog(const FxDelegateArgs& a_params);  // callee at 0x934f80

    std::uint64_t unk30;  // 30
    std::uint64_t unk38[12];  // 38
};
static_assert(sizeof(HUDMenu) == 0x98, "the size its creator allocates");

class LockpickingMenu : public IMenu
{
public:
    // callee at 0x94ce20
    LockpickingMenu();
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

    std::uint64_t unk30;  // 30
    std::uint64_t unk38[30];  // 38
};
static_assert(sizeof(LockpickingMenu) == 0x128, "the size its creator allocates");

class MistMenu : public IMenu
{
public:
    // callee at 0x9644d0
    MistMenu();
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

    std::uint64_t unk30;  // 30
    std::uint64_t unk38[33];  // 38
};
static_assert(sizeof(MistMenu) == 0x140, "the size its creator allocates");

class RaceSexMenu : public IMenu
{
public:
    // callee at 0x967950
    RaceSexMenu();
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

    std::uint64_t unk30;  // 30
    std::uint64_t unk38[46];  // 38
};
static_assert(sizeof(RaceSexMenu) == 0x1A8, "the size its creator allocates");

class MapMenu : public IMenu
{
public:
    // callee at 0x99ac90
    MapMenu();
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

    std::uint64_t unk30;  // 30
    std::uint64_t unk38[24748];  // 38
};
static_assert(sizeof(MapMenu) == 0x30598, "the size its creator allocates");

// The memory context menus are created in.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

// Makes a menu of the given class, with its memory booked under the menus' context.
template <class Menu>
Menu* CreateMenu()
{
    AutoMemContext context(kMenuMemoryContext);
    return new Menu;
}
