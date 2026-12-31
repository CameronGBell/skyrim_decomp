// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; the constructor follows the merged unmapped/support/ModManagerMenu_5aef50.cpp, the creator the merged skyrim/interface/Console_909ad0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModManagerMenu: EXE_RTTI
// GFxMovieView, GFxMovieView::Release, UIMessageQueue, UI_MESSAGE_TYPE, kHide, IUIMessageData, InterfaceStrings, InterfaceStrings::modManagerMenu, a_menuName, a_type, a_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ModManagerMenu::ModManagerMenu, ModManagerMenu::sub_140523220, UIMessageQueue::AddMessage, useTransparentBackground: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieView::AddRef, Slot01 to Slot44, ModManagerMenu::Create, ModManagerMenu::KeepMovie, kModManagerMenuFlags, kModManagerMenuDepth, kMenuMemoryContext, unk000: GUESS(low)
// g_modManagerMovie32111a8, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0, g_modManagerMovieName18f4a30, a_size, a_menu, context: GUESS(low)
// Adapted bodies: ModManagerMenu::ModManagerMenu is the body of the merged unmapped/support/ModManagerMenu_5aef50 (CC0-1.0); operator new and Create follow the merged skyrim/interface/Console_909ad0.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "skyrim/interface/IMenu_929240.h"
#include "skyrim/interface/MenuControls_95ee10.h"
#include "thirdparty/scaleform/GArrayDataBase_e5f480.h"
#include "GFxMovieView_57c860.h"

// Declared again: the merged views end before the name of the mod manager menu.
struct InterfaceStrings
{
    BSFixedString unk000[0x32];    // 000
    BSFixedString modManagerMenu;  // 190
};
static_assert(offsetof(InterfaceStrings, modManagerMenu) == 0x190, "modManagerMenu offset");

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

extern GPtr<GFxMovieView> g_modManagerMovie32111a8;   // 0x32111a8
extern InterfaceStrings* g_interfaceStrings21a05c8;   // 0x21a05c8
extern UIMessageQueue* g_uiMessageQueue21a05c0;       // 0x21a05c0
extern const char g_modManagerMovieName18f4a30[];     // 0x18f4a30

constexpr std::uint32_t kModManagerMenuFlags = 0x799;
constexpr std::int8_t kModManagerMenuDepth = 9;

// The memory context menus are created in.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

// Declared again: the merged views have no allocation function or leave the constructor in its own unit.
class ModManagerMenu : public IMenu, public MenuEventHandler, public GFxFunctionHandler
{
public:
    // Loads the movie, makes it the current mod manager movie and starts listening for input; asks for the menu to be
    // hidden when the movie cannot be loaded. The image also has this constructor as a function, at 0x5aef50.
    ModManagerMenu() : useTransparentBackground(false)
    {
        unk0D = true;
        menuFlags = kModManagerMenuFlags;
        inputContext = kMenuContext;
        depthPriority = kModManagerMenuDepth;
        if (g_scaleformManager369b060->LoadMovie(this, uiMovie, g_modManagerMovieName18f4a30, ScaleModeType::kNoBorder, 1.0f)) {
            KeepMovie();
            g_global31dfd78->RegisterHandler(this);
            sub_140523220();
        } else {
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->modManagerMenu, UI_MESSAGE_TYPE::kHide, nullptr);
        }
    }

    ~ModManagerMenu() override;

    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

    // Makes the menu, with its memory booked under the menus' context.
    static ModManagerMenu* Create();  // compared: 0x5b7f70

    // Stores the menu's movie as the current mod manager movie, with a reference of its own.
    void KeepMovie()
    {
        if (uiMovie.object) {
            uiMovie.object->AddRef();
        }
        if (g_modManagerMovie32111a8.object) {
            g_modManagerMovie32111a8.object->Release();
        }
        g_modManagerMovie32111a8.object = uiMovie.object;
    }

    void sub_140523220();  // callee at 0x5af290

    bool useTransparentBackground;  // 50
};
static_assert(offsetof(ModManagerMenu, useTransparentBackground) == 0x50, "useTransparentBackground offset");
static_assert(sizeof(ModManagerMenu) == 0x58, "the size the creator allocates");
