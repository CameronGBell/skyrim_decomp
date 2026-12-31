// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; Address Library names; the public Fallout 4 sibling decompilation; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies
// Adapted bodies: MapMenu::sub_1408E4360 from the merged skyrim/interface/MapMenu_99bbf0.cpp, unchanged
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c94010.cpp:106 (declares BSSoundCategoryHandle; no body taken; CC0-1.0)
// MapMenu, IMenu, MenuControls, MenuEventHandler, MapInputHandler, MapMoveHandler, MapLookHandler, MapZoomHandler, IMapCameraCallbacks, TESCamera, MapCamera, FxDelegateHandler, LocalMapMenu, SceneGraph: EXE_RTTI STANDIN; partial views, only what the destructor needs is declared
// MapMenu::localMapMenu, MapMenu::cameraRootRef, MapMenu::playerMarkerPosition, MapMenu::mapMarkers, MapMenu::markerData, MapMenu::camera, MapMenu::unk30530, MapMenu::worldSpace, MapMenu::mapMovie, MapMenu::selectedMarker, MapMenu::cameraPickOrigin, MapMenu::cameraPickDirection, MapMenu::unk30574, MapMenu::unk30580, MapMenu::controlsReady, MapMenu::sub_1408E4360, MenuControls::RegisterHandler, MenuControls::UnregisterHandler, a_handler, SceneGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMenu::~MapMenu, RUNTIME_DATA::moveHandler, RUNTIME_DATA::lookHandler, RUNTIME_DATA::zoomHandler, _refCount, MenuEventHandler::registered, MapLookHandler::unk18, uiMovie, depthPriority, menuFlags, inputContext, fxDelegate, UI_MENU_FLAGS::kUsesCursor, IMapCameraCallbacks::Unk_00, IMapCameraCallbacks::Unk_01, MenuOpenCloseEvent, TESWorldSpace, FxDelegate, NiPoint3, TES, UI, BSTEventSource, RemoveEventSink, a_sink, kStatsMuteCategory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundCategoryHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPointer: from the included header, labelled there
// SceneGraph::SetFOV: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// menuOpenCloseSource, ClampFadeTimeSeconds, MarkerArray_99b220, a_category, a_milliseconds, a_seconds, a_fov, a_immediate, a_camera, a_unk4, a_flag, a_enable, a_handlerMask, kHandlerCount, kAllHandlers, kMenuMemoryContext, handlers, handler, context, Function6656e0, Function665710, Functioncd4940, Function9a0360, category, every unkNN, every global named after its address: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSSoundHandle_cc9ee0.h"
#include "bscore/AutoMemContext.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "bsscaleform/BSTArray_93b930.h"
#include "bsscaleform/GFxMovieView_907130.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/interface/UIMessageQueue.h"
#include "skyrim_shared/audio/BGSSoundCategory_329980.h"
#include "skyrim_shared/forms/BGSDefaultObjectManager_6a4840.h"

class FxDelegate;
class MenuOpenCloseEvent;
class TESWorldSpace;

// The allocation context of the menus.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

// Set in the flags of a menu that shows the cursor.
constexpr std::uint32_t kUsesCursor = 1u << 2;

// The category that is quiet while the stats menu is open, in the list of default objects.
constexpr std::uint32_t kStatsMuteCategory = 143;

// What answers calls from a movie. Partial view: its counting bases stand here as the count.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

// Declared again: the merged views with a destructor of their own come with another movie class.
// Partial view: the virtual functions after the destructor are left out.
class IMenu : public FxDelegateHandler
{
public:
    ~IMenu() override;  // callee at 0x116ed80

    GPtr<GFxMovieView> uiMovie;        // 10
    std::int8_t        depthPriority;  // 18
    std::uint8_t       unk19[0x3];     // 19
    std::uint32_t      menuFlags;      // 1C
    std::uint32_t      inputContext;   // 20
    std::uint32_t      unk24;          // 24
    FxDelegate*        fxDelegate;     // 28, held by a counted pointer
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// Takes part in the input the menus get. Declared again, with the four classes below: the merged views come with
// an event sink whose destructor is only declared.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();  // 00

    bool         registered;  // 0C
    std::uint8_t unk0D[0x3];  // 0D
};
static_assert(offsetof(MenuEventHandler, registered) == 0xC, "MenuEventHandler::registered offset");

class MapInputHandler : public MenuEventHandler
{
public:
    void* unk10;  // 10
};

class MapMoveHandler : public MapInputHandler
{
};

class MapLookHandler : public MapInputHandler
{
public:
    bool unk18;  // 18
};
static_assert(offsetof(MapLookHandler, unk18) == 0x18, "MapLookHandler::unk18 offset");

class MapZoomHandler : public MapInputHandler
{
};

// Hands the input to the menus. Partial view: its bases are left out and only the two calls are declared.
class MenuControls
{
public:
    void RegisterHandler(MenuEventHandler* a_handler);    // callee at 0x95f4b0
    void UnregisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f580
};

// Sends one kind of event to its sinks.
template <class Event>
class BSTEventSource
{
public:
    void RemoveEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x3cd9e0
};

// The open menus; partial view of the class the merged UIMessageQueue.h calls MenuManager.
class UI
{
public:
    std::uint64_t                      unk00;                // 00
    BSTEventSource<MenuOpenCloseEvent> menuOpenCloseSource;  // 08
};
static_assert(offsetof(UI, menuOpenCloseSource) == 0x8, "UI::menuOpenCloseSource offset");

// The scene the world is drawn from. Partial view: its bases are left out.
class SceneGraph
{
public:
    void Function6656e0();  // callee at 0x6656e0, clears a flag
    void Function665710();  // callee at 0x665710, clears a flag
    void SetFOV(float a_fov, bool a_immediate, void* a_camera, bool a_unk4);  // callee at 0x1516f90
};

// Partial view of the loaded world.
class TES
{
public:
    std::uint8_t unk000[0x148];  // 000
    void*        unk148;         // 148
};
static_assert(offsetof(TES, unk148) == 0x148, "TES::unk148 offset");

// Acts on every sound of one category.
class BSSoundCategoryHandle
{
public:
    explicit BSSoundCategoryHandle(BSISoundCategory* a_category);  // callee at 0xcd48e0

    void Functioncd4940(std::uint16_t a_milliseconds);  // callee at 0xcd4940; guess: undoes a mute over that time

    BSISoundCategory* category;  // 00
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The markers of the map; the elements own something, so the array has a destructor of its own.
class MarkerArray_99b220 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~MarkerArray_99b220();  // callee at 0x995b10
};
static_assert(sizeof(MarkerArray_99b220) == 0x18, "MarkerArray_99b220 size");

// The map of the place the player is in.
class LocalMapMenu
{
public:
    ~LocalMapMenu();  // callee at 0x993140

    MarkerArray_99b220 mapMarkers;        // 00000
    GFxValue           unk00018;          // 00018
    std::uint8_t       unk00030[0x303D0];  // 00030
};
static_assert(sizeof(LocalMapMenu) == 0x30400, "LocalMapMenu size");

// A camera of the game. Partial view: the virtual functions after the destructor are left out.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    std::uint64_t unk08[0x6];  // 08
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// The camera over the map.
class MapCamera : public TESCamera
{
public:
    ~MapCamera() override;  // callee at 0x9966a0

    std::uint64_t  unk38[0x3];  // 38
    TESWorldSpace* worldSpace;  // 50
    std::uint64_t  unk58[0x7];  // 58
};
static_assert(sizeof(MapCamera) == 0x90, "MapCamera size");

struct IMapCameraCallbacks
{
    virtual void Unk_00();              // 00
    virtual void Unk_01();              // 01
    virtual ~IMapCameraCallbacks() {}  // 02
};

extern MenuControls* g_menuControlsSingleton;    // rva: 0x31dfd78
extern UI*           g_ui219e5c0;                // rva: 0x219e5c0
extern NiPointer<SceneGraph> g_worldSceneGraph3230740;  // rva: 0x3230740
extern TES*          g_tes32303b8;               // rva: 0x32303b8
extern float         g_fov20d6b88;               // rva: 0x20d6b88
extern std::uint16_t g_fadeMilliseconds20aeb88;  // rva: 0x20aeb88
extern float         g_fadeSeconds20bc518;       // rva: 0x20bc518

void          Function9a0360(bool a_flag);            // callee at 0x9a0360
void          FreeFunction_99a280();                  // callee at 0x99a280, gives back a handle kept in a global
std::uint16_t ClampFadeTimeSeconds(float a_seconds);  // callee at 0xcd4860

// The map.
class MapMenu :
    public IMenu,                             // 00
    public BSTEventSink<MenuOpenCloseEvent>,  // 30
    public IMapCameraCallbacks                // 38
{
public:
    // Every input handler of the map.
    static constexpr std::uint32_t kAllHandlers = 7;

    ~MapMenu() override;  // compared: 0x99b220

    // Registers or unregisters the map input handlers picked by a_handlerMask; enabling also turns the menu's cursor on.
    void sub_1408E4360(bool a_enable, std::uint32_t a_handlerMask)
    {
        constexpr std::uint32_t kHandlerCount = 3;

        MenuEventHandler* handlers[kHandlerCount] = { zoomHandler.ptr, lookHandler.ptr, moveHandler.ptr };
        if (a_enable) {
            for (std::uint32_t i = 0; i < kHandlerCount; ++i) {
                if (!handlers[i]->registered && (a_handlerMask & (1u << i)) != 0) {
                    g_menuControlsSingleton->RegisterHandler(handlers[i]);
                }
            }
        } else {
            for (std::uint32_t i = 0; i < kHandlerCount; ++i) {
                if ((a_handlerMask & (1u << i)) != 0) {
                    MenuEventHandler* handler = handlers[i];
                    g_menuControlsSingleton->UnregisterHandler(handler);
                    handler->registered = false;
                }
            }
        }

        lookHandler->unk18 = false;
        if (a_enable) {
            AutoMemContext context(kMenuMemoryContext);
            menuFlags |= kUsesCursor;
            uiMovie->SetMouseCursorCount(1);
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kShow, nullptr);
        }
    }

    BSTSmartPointer<MapMoveHandler> moveHandler;           // 00040
    BSTSmartPointer<MapLookHandler> lookHandler;           // 00048
    BSTSmartPointer<MapZoomHandler> zoomHandler;           // 00050
    std::uint64_t                   unk58;                 // 00058
    LocalMapMenu                    localMapMenu;          // 00060
    std::uint32_t                   cameraRootRef;         // 30460
    NiPoint3                        playerMarkerPosition;  // 30464
    MarkerArray_99b220              mapMarkers;            // 30470
    BSTArray_93b930                 markerData;            // 30488
    MapCamera                       camera;                // 304A0
    std::uint64_t                   unk30530;              // 30530
    TESWorldSpace*                  worldSpace;            // 30538
    GFxValue                        mapMovie;              // 30540
    std::int32_t                    selectedMarker;        // 30558
    NiPoint3                        cameraPickOrigin;      // 3055C
    NiPoint3                        cameraPickDirection;   // 30568
    BSSoundHandle                   unk30574;              // 30574
    std::uint64_t                   unk30580;              // 30580
    std::uint16_t                   unk30588;              // 30588
    bool                            unk3058A;              // 3058A
    std::uint8_t                    unk3058B;              // 3058B
    bool                            controlsReady;         // 3058C
    std::uint8_t                    unk3058D[0x3];         // 3058D
    bool                            unk30590;              // 30590
};
static_assert(offsetof(MapMenu, localMapMenu) == 0x60, "MapMenu::localMapMenu offset");
static_assert(offsetof(MapMenu, camera) == 0x304A0, "MapMenu::camera offset");
static_assert(offsetof(MapMenu, mapMovie) == 0x30540, "MapMenu::mapMovie offset");
static_assert(offsetof(MapMenu, unk30574) == 0x30574, "MapMenu::unk30574 offset");
static_assert(offsetof(MapMenu, controlsReady) == 0x3058C, "MapMenu::controlsReady offset");
static_assert(sizeof(MapMenu) == 0x30598, "MapMenu size");
