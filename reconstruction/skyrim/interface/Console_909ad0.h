// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Console, LoadingMenu, MessageBoxMenu, StatsMenu, TrainingMenu, TutorialMenu, ContainerMenu, HUDMenu, LockpickingMenu, MistMenu, RaceSexMenu, MapMenu: EXE_RTTI; partial views with only what the functions here use, their own members are left out
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Console::ExecuteCommand: CRASHLOGGER_PDB(59818@2026.10.24)
// MethodName: GUESS(low); Scaleform's GString by its layout
// CreateMenu, kMenuMemoryContext, unk30, unk38: GUESS(low)
// CrashLogger gives LockpickingMenu 0x110 and RaceSexMenu 0x1b8 bytes; their creators here ask for 0x128 and 0x1a8.
// g_executeCommandName1970d58, g_hideCompleteName1970d68, g_requestPlayerInfoName1978d98, g_requestLoadingTextName1978db0, g_buttonPressName197c7e8, g_playSoundName184ce08, g_moveCameraName19806e0, g_setFadedInName19806f0, g_trainName19811d4, g_exitName18a7274, g_getButtonFromUserEventName19769d8, g_closeMenuName196f4b0: GUESS(low) STANDIN; named after the texts
// MethodName::descriptor, MethodName::kHeapTypeBits, MethodName::DataDesc::Release: GUESS(low)
// RefCount, RefCount::RefCount, RefCount::count: GUESS(low)
// RaceSexMenu::ZoomPC, RaceSexMenu::ShowVirtualKeyboard, RaceSexMenu::ChangeName, RaceSexMenu::ChangeRace, RaceSexMenu::ChangeSex, RaceSexMenu::ChangeWeight, RaceSexMenu::ChangeFaceDetails, RaceSexMenu::ChangeMorph, RaceSexMenu::ChangeDoubleMorph, RaceSexMenu::ChangePreset, RaceSexMenu::ChangeHeadPreset, RaceSexMenu::ChangeHeadPart, RaceSexMenu::ChangeHairColorPreset, RaceSexMenu::ChangeTintingMask, RaceSexMenu::ChangeMask, RaceSexMenu::ChangeMaskColor, RaceSexMenu::SetAllowTextInput, RaceSexMenu::ConfirmDone: GUESS(low); named after the text each callback is registered under
// Console::HideComplete, LoadingMenu::RequestPlayerInfo, LoadingMenu::RequestLoadingText, MessageBoxMenu::ButtonPress, MessageBoxMenu::PlayMenuSound, StatsMenu::MoveCamera, StatsMenu::SetFadedIn, TrainingMenu::Train, TrainingMenu::Exit, TutorialMenu::GetButtonFromUserEvent, TutorialMenu::CloseMenu: GUESS(low); named after the text each callback is registered under
// CrashLogger calls 0x962f50 MessageBoxMenu::ProcessButtonPress; the unit keeps the name of the registered text.
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../thirdparty/scaleform/GArrayDataBase_e5f480.h"
#include "IMenu.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

// How many owners a shared object has. Several threads may take and drop references, so it changes atomically.
class RefCount
{
public:
    explicit RefCount(std::int32_t a_count) : count(a_count) {}

    // Takes one owner away and gives the count from before. The result is a RefCount again, the usual form of a postfix
    // operator on a class.
    RefCount operator--(int) { return RefCount(_InterlockedExchangeAdd(&count, -1)); }

    bool operator==(std::int32_t a_count) const { return count == a_count; }

private:
    long count;  // 00, a long as the interlocked intrinsics take it
};
static_assert(sizeof(RefCount) == 0x4, "RefCount size");

// A shared Scaleform string.
class MethodName
{
public:
    // The low two bits of the descriptor word carry the heap kind.
    static constexpr std::uintptr_t kHeapTypeBits = 0x3;

    struct DataDesc
    {
        // The last string to let go frees the descriptor.
        void Release()
        {
            if (refCount-- == 1) {
                GMemory::pGlobalHeap->Free(this);
            }
        }

        std::size_t capacity;  // 00
        RefCount    refCount;  // 08
    };

    MethodName(const char* a_text);  // callee at 0xcfc860
    ~MethodName() { reinterpret_cast<DataDesc*>(descriptor & ~kHeapTypeBits)->Release(); }

    std::uintptr_t descriptor;  // 00
};

class FxDelegateArgs;

// Collects the functions a menu's movie may call, each under the name the movie uses.
class CallbackProcessor
{
public:
    using Callback = void (*)(const FxDelegateArgs& a_params);

    virtual ~CallbackProcessor();                                             // 00
    virtual void Process(const MethodName& a_methodName, Callback a_method) = 0;  // 01
};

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

class Console : public IMenu
{
public:
    void Accept(CallbackProcessor* a_processor) override;  // 01

    static void ExecuteCommand(const FxDelegateArgs& a_params);  // callee at 0x909e00
    static void HideComplete(const FxDelegateArgs& a_params);  // callee at 0x90a610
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
    void Accept(CallbackProcessor* a_processor) override;  // 01

    static void ButtonPress(const FxDelegateArgs& a_params);  // callee at 0x962f50
    static void PlayMenuSound(const FxDelegateArgs& a_params);  // callee at 0x991e00
};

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

    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01

    // What the movie calls, under the type the processor takes. Where a merged unit holds the body under another name or type,
    // the line names its header.
    static void ZoomPC(const FxDelegateArgs& a_params);  // callee at 0x9691e0, declared only
    static void ShowVirtualKeyboard(const FxDelegateArgs& a_params);  // callee at 0x969360, declared only; unmapped/support/FreeFunction_969360.h has it as void Function969360(const Context_969360* a_ctx)
    static void ChangeName(const FxDelegateArgs& a_params);  // callee at 0x969430, declared only; unmapped/support/FreeFunction_969430.h has it as void Function969430(const Params969430& a_params)
    static void ChangeRace(const FxDelegateArgs& a_params);  // callee at 0x9694c0, declared only
    static void ChangeSex(const FxDelegateArgs& a_params);  // callee at 0x969710, declared only
    static void ChangeWeight(const FxDelegateArgs& a_params);  // callee at 0x969860, declared only
    static void ChangeFaceDetails(const FxDelegateArgs& a_params);  // callee at 0x969af0, declared only; unmapped/support/FreeFunction_969af0.h has it as void Function969af0(const Request_969af0* request)
    static void ChangeMorph(const FxDelegateArgs& a_params);  // callee at 0x969b80, declared only; unmapped/support/FreeFunction_969b80.h has it as void Function969b80(Request_969b80* request)
    static void ChangeDoubleMorph(const FxDelegateArgs& a_params);  // callee at 0x969c10, declared only; unmapped/support/FreeFunction_969c10.h has it as void Function969c10(const Event_969c10* event)
    static void ChangePreset(const FxDelegateArgs& a_params);  // callee at 0x969d80, declared only
    static void ChangeHeadPreset(const FxDelegateArgs& a_params);  // callee at 0x969ea0, declared only
    static void ChangeHeadPart(const FxDelegateArgs& a_params);  // callee at 0x969ca0, declared only; unmapped/support/FreeFunction_969ca0.h has it as void Function969ca0(const Args_969ca0* args)
    static void ChangeHairColorPreset(const FxDelegateArgs& a_params);  // callee at 0x96a120, declared only; unmapped/support/FreeFunction_96a120.h has it as void Function96a120(Request96a120* request)
    static void ChangeTintingMask(const FxDelegateArgs& a_params);  // callee at 0x96a1e0, declared only
    static void ChangeMask(const FxDelegateArgs& a_params);  // callee at 0x96a320, declared only; unmapped/support/FreeFunction_96a320.h has it as void Function96a320(Event96a320* event)
    static void ChangeMaskColor(const FxDelegateArgs& a_params);  // callee at 0x96a390, declared only; unmapped/support/FreeFunction_96a390.h has it as void Function96a390(const Request_96a390* request)
    static void SetAllowTextInput(const FxDelegateArgs& a_params);  // callee at 0x96a400, declared only; unmapped/wrappers/FreeFunction_96a400.h has it as void Function96a400()
    static void ConfirmDone(const FxDelegateArgs& a_params);  // callee at 0x96a420, declared only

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
