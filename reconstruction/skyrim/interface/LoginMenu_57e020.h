// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; the stand-ins, the operators, the creator and the movie bookkeeping follow skyrim/interface/ModManagerMenu_5b7f70.h and .cpp of pull request 4577 at 5a0fb00bf7 (same contributor, MIT); names as labelled below
// Adapted bodies: loginMenu::loginMenu, loginMenu::KeepMovie, loginMenu::operator new, loginMenu::operator delete and loginMenu::Create, after the members of ModManagerMenu in skyrim/interface/ModManagerMenu_5b7f70.h and .cpp of pull request 4577 at 5a0fb00bf7 (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoginMenu, LoginMenu::loginMenu: EXE_RTTI STANDIN; the merged unmapped/support/FurnitureCameraState_57b830.h has the destructor of this class under another class name and without its bases
// loginMenu::loginMenu, loginMenu::Create, loginMenu::KeepMovie, unk40, LoginMenu::Function57c860: GUESS(low)
// loginMenu::Function57e180: GUESS(low); the merged unmapped/support/MainMenu_57e180.h has this function as a member of MainMenu, after CrashLogger, but here it is called on the login menu
// GFxMovieView, GFxMovieView::Release, UIMessageQueue, UI_MESSAGE_TYPE, kHide, IUIMessageData, InterfaceStrings, a_menuName, a_type, a_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieView::AddRef, Slot01 to Slot44, InterfaceStrings::unk000, InterfaceStrings::loginMenu, kLoginMenuFlags, kLoginMenuDepth, kMenuMemoryContext, a_size, a_menu, context: GUESS(low)
// g_movie3204d18, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0, g_loginMovieName18ef420: GUESS(low)
// AutoMemContext, BSFixedString, IMenu, GFxFunctionHandler, GPtr, GMemory: from bscore/AutoMemContext.h, bscore/BSFixedString.h, skyrim/interface/IMenu_929240.h and thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "skyrim/interface/IMenu_929240.h"
#include "thirdparty/scaleform/GArrayDataBase_e5f480.h"
#include "GFxMovieView_57c860.h"

// The names of the menus. Declared again: no merged view names this one. CommonLibSSE-NG has the marketplace menu at 1A0;
// that this build has the login menu there is a guess from its use here.
struct InterfaceStrings
{
    BSFixedString unk000[0x34];  // 000
    BSFixedString loginMenu;     // 1A0
};
static_assert(offsetof(InterfaceStrings, loginMenu) == 0x1A0, "loginMenu offset");

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kHide = 3
};

class IUIMessageData;

// Declared again: the merged views come with their own menu or string classes.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

extern GPtr<GFxMovieView> g_movie3204d18;             // 0x3204d18
extern InterfaceStrings*  g_interfaceStrings21a05c8;  // 0x21a05c8
extern UIMessageQueue*    g_uiMessageQueue21a05c0;    // 0x21a05c0
extern const char         g_loginMovieName18ef420[];  // 0x18ef420

constexpr std::uint32_t kLoginMenuFlags = 0x799;
constexpr std::int8_t   kLoginMenuDepth = 9;

// The memory context menus are created in.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

// The scope the menu class is declared in. The type name does not show whether it is a class or a namespace.
class LoginMenu
{
public:
    // Lets go of everything the menu keeps between its functions.
    static void Function57c860();  // compared: 0x57c860

    // The menu with the login dialog.
    class loginMenu : public IMenu, public GFxFunctionHandler
    {
    public:
        // Loads the movie, makes it the current login movie and sets up its script functions; asks for the menu to be
        // hidden when the movie cannot be loaded.
        loginMenu() : unk40(1.0f)
        {
            menuFlags = kLoginMenuFlags;
            inputContext = kMenuContext;
            depthPriority = kLoginMenuDepth;
            if (g_scaleformManager369b060->LoadMovie(this, uiMovie, g_loginMovieName18ef420, ScaleModeType::kNoBorder, 1.0f)) {
                KeepMovie();
                Function57e180();
            } else {
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->loginMenu, UI_MESSAGE_TYPE::kHide, nullptr);
            }
        }

        ~loginMenu() override;

        static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
        static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

        // Makes the menu, with its memory booked under the menus' context.
        static loginMenu* Create();  // compared: 0x57e020

        // Stores the menu's movie as the current login movie, with a reference of its own.
        void KeepMovie()
        {
            if (uiMovie.object) {
                uiMovie.object->AddRef();
            }
            if (g_movie3204d18.object) {
                g_movie3204d18.object->Release();
            }
            g_movie3204d18.object = uiMovie.object;
        }

        void Function57e180();  // compared callee: 0x57e180

        float unk40;  // 40
    };
};
static_assert(offsetof(LoginMenu::loginMenu, unk40) == 0x40, "unk40 offset");
static_assert(sizeof(LoginMenu::loginMenu) == 0x48, "the size the creator allocates");
