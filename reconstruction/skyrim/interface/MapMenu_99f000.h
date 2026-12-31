// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; merged project headers for the menu, movie, handle and memory-context models).
// Code origin: original reconstruction from the pinned image listing; the map menu, movie, interface strings, message queue and handle models follow the merged units skyrim/interface/MapMenu_99d000.h and skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, IMenu, IMapCameraCallbacks, GFxMovieView, GPtr, FxDelegateHandler, GRefCountBase: EXE_RTTI
// MapMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name is not used as the function name: the body opens the map UI, and slot 0 of the IMapCameraCallbacks secondary table reaches it through an adjusting thunk
// MapMenu::Unk_00, MapMenu::Function99e640, MapMenu::localMapMenu, MapMenu::cameraRootRef, MapMenu::unk30585, MapMenu::unk30586, MapMenu::unk30587, MapMenu::pickState, MapMenu::controlsReady, g_mapMenuFlag3258c10, Function9943e0, HandleManager17ebe0::GetSmartPointer, TutorialMenu::Function987240: GUESS(low)
// IMenu, IMenu::uiMovie, IMenu::menuFlags, UI_MENU_FLAGS, kUsesCursor, GFxMovieView, IMapCameraCallbacks::Unk_00, IMapCameraCallbacks::Unk_01, IMapCameraCallbacks::~IMapCameraCallbacks, InterfaceStrings, InterfaceStrings::cursorMenu, UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE::kShow, IUIMessageData, TESForm, TESObjectREFR::parentCell, LocalMapMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, named as in the merged headers and the PDB
// GFxMovieView::SetMouseCursorCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot the map menu's movie overrides
// CursorMovieView, CursorMovieView::SetMouseCursorCount, TESObjectREFR::IsInInteriorOrOutsideWorld, g_player3230778, g_playerHandle3230774, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: GUESS(low)
// GRefCountBase, GPtr, FxDelegateHandler, GFxMovieView, IMenu, AutoMemContext, g_memoryContext_tls_0x768, BSHandleRefObject, BSPointerHandle, NiPointer, BSPointerHandleSmartPointer, HandleManager17ebe0, BSPointerHandleLookup, TESForm: from the included headers, labelled there
// Adapted bodies: MapMenu::ShowCursor, after the cursor block in the merged skyrim/interface/MapMenu_99bbf0.cpp and MapMenu_99d000.cpp.
// LocalMapMenu::mapMarkers: CRASHLOGGER_PDB(59818@2026.10.24)
// kMenuMemoryContext, Function17ebe0, Function9943e0, a_handle, a_out, a_root, a_target, a_showLocalMap, a_tutorial, localMapMenu, cameraRootRef, playerMarkerPosition, unk30584, unk30585, unk30586, unk30587, unk30588, unk3058D, unk3058E, unk30590: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "declarations/BSTEventSink.h"
#include "declarations/TESForm.h"
#include "skyrim/interface/IMenu.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class MenuOpenCloseEvent;
class TESObjectCELL;
class TESWorldSpace;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Whether the reference is in an interior or in an exterior worldspace.
    bool IsInInteriorOrOutsideWorld() const;  // callee at 0x2f3da0

    std::uint8_t  unknown30[0x30];  // 30
    TESObjectCELL* parentCell;      // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class PlayerCharacter : public TESObjectREFR
{
};

extern PlayerCharacter*                     g_player3230778;      // data at 0x3230778
extern BSPointerHandle<TESObjectREFR>       g_playerHandle3230774;  // data at 0x3230774
extern std::uint8_t                         g_mapMenuFlag3258c10;  // data at 0x3258c10

// The known slot of the movie that the map menu shows.
class CursorMovieView : public GFxMovieView
{
public:
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void SetMouseCursorCount(std::uint32_t a_count);  // 38
};

// The open and close callbacks of the map camera.
struct IMapCameraCallbacks
{
    virtual void Unk_00();           // 00
    virtual void Unk_01();           // 01
    virtual ~IMapCameraCallbacks();  // 02
};

// The state before the map menu's own fields.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

enum UI_MENU_FLAGS : std::uint32_t
{
    kUsesCursor = 1 << 2
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1
};

class IUIMessageData;

// The pooled cursor-menu name and the queue that shows it.
class InterfaceStrings
{
public:
    std::uint8_t  unknown000[0xB8];  // 000
    BSFixedString cursorMenu;        // 0B8
};
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "InterfaceStrings::cursorMenu offset");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8

// The map inside the menu. Only its size and the parts named by the shared LocalMapMenu view are needed here.
class LocalMapMenu
{
public:
    std::uint8_t mapMarkers[0x18];          // 00000
    std::uint8_t unk00018[0x18];            // 00018
    float        unk00030;                  // 00030
    float        unk00034;                  // 00034
    float        unk00038;                  // 00038
    float        unk0003C;                  // 0003C
    std::uint8_t localCullingProcess[0x30360];  // 00040
    std::uint8_t runtimeData[0x60];        // 303A0
};
static_assert(sizeof(LocalMapMenu) == 0x30400, "LocalMapMenu size");

// The map menu, at the whole-object offsets the PDB gives it.
class MapMenu : public IMenu, public BSTEventSink<MenuOpenCloseEvent>, public IMapCameraCallbacks
{
public:
    // Shows the cursor and posts the cursor-menu message while the map uses the cursor.
    void ShowCursor()
    {
        AutoMemContext context(kMenuMemoryContext);
        menuFlags |= kUsesCursor;
        static_cast<CursorMovieView*>(uiMovie._ptr)->SetMouseCursorCount(1);
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kShow, nullptr);
    }

    // Opens the map side of the menu: shows the cursor, posts the cursor message, marks the map
    // flags, asks for the map tutorial, then chooses between the world and local map.
    void Unk_00() override;

    void Function99e640(bool a_showLocalMap);  // callee at 0x99e640

    std::uint8_t   unknown40[0x20];            // 00040
    LocalMapMenu   localMapMenu;               // 00060
    BSPointerHandle<TESObjectREFR> cameraRootRef;  // 30460
    std::uint8_t   unknown30464[0x11C];        // 30464
    std::uint32_t  pickState;                  // 30580
    std::uint8_t   unk30584;                   // 30584
    bool           unk30585;                   // 30585
    bool           unk30586;                   // 30586
    bool           unk30587;                   // 30587
    std::uint32_t  unk30588;                   // 30588
    bool           controlsReady;              // 3058C
    std::uint8_t   unk3058D;                   // 3058D
    std::uint16_t  unk3058E;                   // 3058E
    std::uint64_t  unk30590;                   // 30590
};
static_assert(offsetof(MapMenu, localMapMenu) == 0x60, "MapMenu::localMapMenu offset");
static_assert(offsetof(MapMenu, cameraRootRef) == 0x30460, "MapMenu::cameraRootRef offset");
static_assert(offsetof(MapMenu, pickState) == 0x30580, "MapMenu::pickState offset");
static_assert(offsetof(MapMenu, unk30585) == 0x30585, "MapMenu::unk30585 offset");
static_assert(offsetof(MapMenu, controlsReady) == 0x3058C, "MapMenu::controlsReady offset");
static_assert(sizeof(MapMenu) == 0x30598, "MapMenu size");

// Updates the local map's camera for the reference that a handle names.
void Function9943e0(LocalMapMenu* a_self, const NiPointer<TESObjectREFR>* a_target);  // callee at 0x9943e0

// Shows the tutorial with the given number unless it was shown already.
class TutorialMenu
{
public:
    static void Function987240(std::int32_t a_tutorial);  // callee at 0x987240
};
