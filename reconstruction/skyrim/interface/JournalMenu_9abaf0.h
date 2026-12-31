// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JournalMenu, Journal_StatsTab, Journal_SystemTab, MenuEventHandler, BSSystemEvent: EXE_RTTI STANDIN; partial views of the classes this unit declares
// BSSaveDataEvent, BSGamerProfileEvent, BGSSaveLoadManagerEvent, BSRemoteGamepadEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared by name only
// Journal_SystemTab::ProcessEvent, Accept, a_cbReg, a_event, a_eventSource, BSTEventSource, AddEventSink, BSIntrusiveRefCounted, _refCount, registered, MenuControls, RegisterHandler, BSScaleformManager, LoadMovie, ScaleModeType, a_menu, a_viewOut, a_fileName, a_mode, a_backGroundAlpha, UIBlurManager, IncrementBlurCount, SendHUDMessage, PushHUDMode, questsTab, statsTab, systemTab, unkD0, unkD8, unkE0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSWin32SystemUtility: EXE_RTTI STANDIN
// BSWin32SystemUtility::GetProcessUtility, a_modeName: GUESS(low); the first as in the merged bsinput/BSWin32SystemUtility_1598ef0.h
// kExactFit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ScaleModeType stands outside GFxMovieView here as in the merged CraftingMenu_916040.h, the matched unit of 0x116fda0 has it inside
// UI_MENU_FLAGS, kPausesGame, kUsesMenuContext, kFreezeFrameBackground, kDisablePauseMenu, kRequiresUpdate, kTopmostRenderedMenu, kUpdateUsesCursor, kAllowSaving: CRASHLOGGER_PDB(59818@2026.10.24)
// kJournalContext: CRASHLOGGER_PDB(59818@2026.10.24); INPUT_CONTEXT_ID::kJournal there, the enum of IMenu.h has only the values its units need
// The merged unit of 0x9ad7b0 has stand-in types for the parameters of Function9ad7b0; this caller shows what they are.
// g_ui219e5c0: other merged units type this object as UI; here it has the class of the matched 0x11696e0
// Unk11696e0, Unk11696e0::Function11696e0: GUESS(low); as in unmapped/leaves/Unk11696e0_11696e0.cpp
// UI3DSceneManager_98ad10, ActivateLightScheme, a_scheme: GUESS(low) STANDIN; as in skyrim/interface/UI3DSceneManager_98ad10.h
// Function9ad7b0, a_tab, a_view, a_delegate, a_sink, a_handler, eventSource, unk0D, unkE1: GUESS(low)
// g_scaleformManager369b060, g_ui219e5c0, g_ui3DSceneManager3230a00, g_menuControls31dfd78, g_uiBlurManager3230018, g_journalMovieName1989e40, g_journalModeName1989e50: GUESS(low)
// IMenu, JournalTab, Journal_QuestsTab, BSTEventSink, GPtr, GFxMovieView, FxDelegate, CallbackProcessor: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "IMenu.h"
#include "Journal_QuestsTab_9a1450.h"

class BSSystemEvent;

template <>
class BSTEventSource<BSSystemEvent>
{
public:
    void AddEventSink(BSTEventSink<BSSystemEvent>* a_sink);  // callee at 0x1b5440
};

// Partial view: the platform layer with its source of system events.
class BSWin32SystemUtility
{
public:
    virtual ~BSWin32SystemUtility();  // 00

    static BSWin32SystemUtility* GetProcessUtility();  // callee at 0x1598ef0

    BSTEventSource<BSSystemEvent> eventSource;     // 08
};

// Counts the holders of an object; declared again because the merged header has no constructor.
struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() : _refCount(0) {}

    volatile std::uint32_t _refCount;  // volatile: CommonLibSSE-NG declares this count volatile (RE/B/BSIntrusiveRefCounted.h)
};

// Declared again, as in the merged menu units: the handler of a menu's input. Only the first slot of its table is declared; this unit
// calls none of the others.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    MenuEventHandler() : registered(false), unk0D(false) {}
    virtual ~MenuEventHandler() {}  // 00

    bool registered;  // 0C
    bool unk0D;       // 0D
};

// The list of input handlers.
class MenuControls
{
public:
    void RegisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f4b0
};

// The page with the statistics.
class Journal_StatsTab : public JournalTab
{
public:
    void Accept(CallbackProcessor* a_cbReg) override;
};

class BSSaveDataEvent;
struct BGSSaveLoadManagerEvent;
struct BSGamerProfileEvent;
struct BSRemoteGamepadEvent;

// The page with the settings, the saved games and the controls.
class Journal_SystemTab :
    public JournalTab,
    public BSTEventSink<BSSaveDataEvent>,
    public BSTEventSink<BSGamerProfileEvent>,
    public BSTEventSink<BGSSaveLoadManagerEvent>,
    public BSTEventSink<BSRemoteGamepadEvent>
{
public:
    Journal_SystemTab();  // callee at 0x9a5d20
    ~Journal_SystemTab() override;
    void Accept(CallbackProcessor* a_cbReg) override;
    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSource<BSGamerProfileEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSSaveLoadManagerEvent* a_event, BSTEventSource<BGSSaveLoadManagerEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BSRemoteGamepadEvent* a_event, BSTEventSource<BSRemoteGamepadEvent>* a_eventSource) override;
};
static_assert(sizeof(Journal_SystemTab) == 0x38, "Journal_SystemTab size");

// Only the scale mode this menu uses.
enum class ScaleModeType : std::uint32_t
{
    kExactFit = 2
};

// The flags of a menu that this one uses.
enum UI_MENU_FLAGS : std::uint32_t
{
    kPausesGame = 1 << 0,
    kUsesMenuContext = 1 << 3,
    kFreezeFrameBackground = 1 << 5,
    kDisablePauseMenu = 1 << 7,
    kRequiresUpdate = 1 << 8,
    kTopmostRenderedMenu = 1 << 9,
    kUpdateUsesCursor = 1 << 10,
    kAllowSaving = 1 << 11
};

// The input context of the journal.
constexpr INPUT_CONTEXT_ID kJournalContext = static_cast<INPUT_CONTEXT_ID>(12);

class BSScaleformManager
{
public:
    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_viewOut, const char* a_fileName, ScaleModeType a_mode, float a_backGroundAlpha);  // callee at 0x116fda0
};

// The object whose counter at 0x168 the matched 0x11696e0 tests; what it counts is not established.
class Unk11696e0
{
public:
    bool Function11696e0();  // callee at 0x11696e0
};

class UI3DSceneManager_98ad10
{
public:
    void ActivateLightScheme(std::int32_t a_scheme);  // callee at 0x98ad10
};

class SendHUDMessage
{
public:
    static void PushHUDMode(const char* a_modeName);  // callee at 0x935090
};

class UIBlurManager
{
public:
    void IncrementBlurCount();  // callee at 0x98ca60
};

// Hands a page the movie and registers its callbacks.
void Function9ad7b0(JournalTab* a_tab, GPtr<GFxMovieView>& a_view, GPtr<FxDelegate>& a_delegate);  // callee at 0x9ad7b0

extern BSScaleformManager* g_scaleformManager369b060;  // 0x369b060
extern Unk11696e0* g_ui219e5c0;                        // 0x219e5c0
extern UI3DSceneManager_98ad10* g_ui3DSceneManager3230a00;    // 0x3230a00
extern MenuControls* g_menuControls31dfd78;            // 0x31dfd78
extern UIBlurManager* g_uiBlurManager3230018;          // 0x3230018
extern const char g_journalMovieName1989e40[];         // data at 0x1989e40
extern const char g_journalModeName1989e50[];          // data at 0x1989e50

// The journal: quests, statistics and the system page.
class JournalMenu : public IMenu, public MenuEventHandler, public BSTEventSink<BSSystemEvent>
{
public:
    JournalMenu();  // compared: 0x9abaf0
    ~JournalMenu() override;
    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override;

    Journal_QuestsTab questsTab;  // 48
    Journal_StatsTab statsTab;    // 80
    Journal_SystemTab systemTab;  // 98
    std::uint64_t unkD0;          // D0
    std::uint64_t unkD8;          // D8
    bool unkE0;                   // E0
    bool unkE1;                   // E1
};
static_assert(sizeof(JournalMenu) == 0xE8, "JournalMenu size");
