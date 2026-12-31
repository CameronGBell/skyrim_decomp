// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the first steps follow the merged skyrim/interface/CreditsMenu_9292e0, the message box the merged unmapped/support/FreeFunction_5b5240.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceMenu: EXE_RTTI STANDIN; declared again because the merged MarketplaceMenu_57e940.h has only the start of the menu
// ConfirmResetCallback: EXE_RTTI
// MenuEventHandler, MenuControls, ControlMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the merged headers with them bring menu or string classes of their own
// MenuControls::UnregisterHandler, ControlMap::AllowTextInput, ControlMap::PopInputContext, textEntryCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MarketplaceMovieView57f050, Release45, Slot18 to Slot44, unk40, unk48, showMessage, unk4A, unk50, unk000, GetMovieView, a_handler, a_allow, a_context, a_manager: GUESS(low)
// MarketplacePart57f050: GUESS(low) STANDIN; presumably MarketplaceDataProducer, because the merged destructor of that class (unmapped/support/MarketplaceDataProducer_590ea0.h) makes the calls that the function here makes
// MarketplacePart57f050::Function590ff0, Function15bb9b0, Function626e00: GUESS(low)
// g_platform31e0138, g_menuControls31dfd78, g_controlMap31a5690, g_contentManager57fb30, ContentManager57fb30, g_saveLoadManager3223e60: GUESS(low); named as in the merged headers that declare them with other types
// g_object20b4210, g_texts3210e00: GUESS(low)
// kMessageBoxType, kMessageBoxUnk48, kStoreInputContext: GUESS(low)
// BGSSaveLoadManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

#include "bscore/BSString_10d710.h"
#include "skyrim/interface/CreditsMenu_9292e0.h"
#include "unmapped/support/FreeFunction_12573d0.h"
#include "unmapped/support/FreeFunction_5b5240.h"
#include "unmapped/support/FreeFunction_95b040.h"

// The movie, with the slot that lets go of it.
class MarketplaceMovieView57f050 : public GFxMovieView_9292e0
{
public:
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Release45();  // 45
};

// Gets the input while the menu is open. The slots after the destructor are left out.
class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();
};

// Hands input to the handlers that are registered.
class MenuControls
{
public:
    void UnregisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f580
};

// Knows which input means what.
class ControlMap
{
public:
    void AllowTextInput(bool a_allow);              // callee at 0xcefd60
    bool PopInputContext(std::uint32_t a_context);  // callee at 0xcef980

    std::uint8_t unk000[0x128];   // 000
    std::uint8_t textEntryCount;  // 128
};
static_assert(offsetof(ControlMap, textEntryCount) == 0x128, "ControlMap::textEntryCount offset");

// The object that the menu owns at 0x50.
class MarketplacePart57f050
{
public:
    virtual ~MarketplacePart57f050();
    void Function590ff0();  // callee at 0x590ff0
};

// Is told how the player answers the message box that the menu leaves behind. The slot that is told is left out.
struct ConfirmResetCallback : public MessageCallback_5b5240
{
public:
    ConfirmResetCallback() {}
    ~ConfirmResetCallback() override;  // 00
};

struct ContentManager57fb30;
class BGSSaveLoadManager;

void Function15bb9b0();                 // callee at 0x15bb9b0
void Function626e00(BGSSaveLoadManager* a_manager);    // callee at 0x626e00

extern Owner_12573d0*        g_platform31e0138;         // data at 0x31e0138
extern void*                 g_object20b4210;           // data at 0x20b4210
extern MenuControls*         g_menuControls31dfd78;     // data at 0x31dfd78
extern ControlMap*           g_controlMap31a5690;       // data at 0x31a5690
extern ContentManager57fb30* g_contentManager57fb30;    // data at 0x3210df0
extern BGSSaveLoadManager*   g_saveLoadManager3223e60;  // data at 0x3223e60
extern std::vector<BSString> g_texts3210e00;            // data at 0x3210e00

// What the menu writes into its message box; what the two numbers stand for is unknown.
constexpr std::uint32_t kMessageBoxType = 0x19;
constexpr std::uint32_t kMessageBoxUnk48 = 0x0A;
// guess: the input context that the menu used while it was open.
constexpr std::uint32_t kStoreInputContext = 16;

// The menu that offers paid content.
class MarketplaceMenu : public IMenu, public GFxFunctionHandler
{
public:
    ~MarketplaceMenu() override;  // compared: 0x57f050

    MarketplaceMovieView57f050* GetMovieView() const { return static_cast<MarketplaceMovieView57f050*>(uiMovie.object); }

    MenuEventHandler*      unk40;        // 40
    bool                   unk48;        // 48
    bool                   showMessage;  // 49, whether the menu leaves a message box behind
    std::uint8_t           unk4A[6];     // 4A
    MarketplacePart57f050* unk50;        // 50
};
static_assert(offsetof(MarketplaceMenu, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(MarketplaceMenu, showMessage) == 0x49, "showMessage offset");
static_assert(offsetof(MarketplaceMenu, unk50) == 0x50, "unk50 offset");
