// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSingletonSDM::BSTSingletonSDM from the sibling file cited below, line 47 (CC0-1.0), its destructor from the merged bscore/BSTSingletonSDM.h; the copy constructor of NiPoint2 from the merged skyrim/camera/ThirdPersonState_8fd210.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_2_o2_mbstarray.cpp:47
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205 resembles BSTSingletonSDM::BSTSingletonSDM (opened after drafting, nothing adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (opened after drafting, nothing adapted from it; CC0-1.0)
// PlayerControls, BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer, PlayerInputHandler, HeldStateHandler, MovementHandler, LookHandler, SprintHandler, ReadyWeaponHandler, AutoMoveHandler, ToggleRunHandler, ActivateHandler, JumpHandler, ShoutHandler, AttackBlockHandler, RunHandler, SneakHandler, TogglePOVHandler: EXE_RTTI
// PlayerControlsData: CRASHLOGGER_PDB(59818@2026.10.24)
// InputEvent, MenuOpenCloseEvent, MenuModeChangeEvent, TESFurnitureEvent, BSTEventSource, AddEventSink, a_sink, sinks, pendingRegisters, pendingUnregisters, lock, notifying, ProcessEvent, a_event, a_eventSource, BSInputDeviceManager, UI, ScriptEventSourceHolder, Actor, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// moveInputVec, lookInputVec, prevMoveVec, prevLookVec, autoMove, running, fovSlideMode, remapMode, NiPoint2, x, y, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::data, handlers, actionInterestedActor, actorArrayLock, movementHandler, lookHandler, sprintHandler, readyWeaponHandler, autoMoveHandler, toggleRunHandler, activateHandler, jumpHandler, shoutHandler, attackBlockHandler, runHandler, sneakHandler, togglePOVHandler, notifyingHandlers, blockPlayerInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScriptEventSourceHolder, heldStateHandlers, setupHeldStatesForRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadControlGraph: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); guess: that the callee is this function
// PendingHandlerChange, highPriority, addHandler, pendingHandlerChanges, handler: GUESS(low); as in the merged skyrim/controls/PlayerControls_7b02f0.h
// ControlGraph, Point, segmentCount, points, controlGraphs, camSwitchDisabled: GUESS(low); the graphs as in the merged PlayerControls_7ae190.h, the two flags as PlayerControls_7ae030.h reads them; the community header has povScriptMode and povBeastMode there
// CreateHandlers, Function7af580, menuOpenCloseEventSource, menuModeChangeEventSource, furnitureEvents, g_*, singleton, Storage, T, Buffer, Traits, Event, a_graph, a_handler, handle, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSTEventSink.h"

class InputEvent;
class MenuModeChangeEvent;
class MenuOpenCloseEvent;
struct TESFurnitureEvent;

class Actor;
class HeldStateHandler;
class PlayerInputHandler;
struct ActivateHandler;
struct AttackBlockHandler;
struct AutoMoveHandler;
struct JumpHandler;
struct LookHandler;
struct MovementHandler;
struct ReadyWeaponHandler;
struct RunHandler;
struct ShoutHandler;
struct SneakHandler;
struct SprintHandler;
struct TogglePOVHandler;
struct ToggleRunHandler;

// A pair of coordinates.
struct NiPoint2
{
    // Copies both coordinates.
    NiPoint2(const NiPoint2& a_rhs) : x(a_rhs.x), y(a_rhs.y) {}

    float x;  // 00
    float y;  // 04
};

extern NiPoint2 g_neutralInput331c658;  // rva: 0x331c658

// Sends the events of one kind to its sinks.
template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);  // callees at 0x644f40, 0x3ccde0, 0x5eb480 and 0x7b49d0, by event type

    BSTArray<BSTEventSink<Event>*, BSTArrayHeapAllocator> sinks;               // 00
    BSTArray<BSTEventSink<Event>*, BSTArrayHeapAllocator> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*, BSTArrayHeapAllocator> pendingUnregisters;  // 30
    BSSpinLock lock;  // 48
    bool       notifying;  // 50
};
static_assert(sizeof(BSTEventSource<InputEvent*>) == 0x58, "BSTEventSource size");

// Hands out what the player presses. Partial view: only the event source base.
class BSInputDeviceManager : public BSTEventSource<InputEvent*>
{
};

// The menu manager. Partial view: the event sources used here.
class UI
{
public:
    std::uint64_t                       unk00;                      // 00
    BSTEventSource<MenuOpenCloseEvent>  menuOpenCloseEventSource;   // 08
    BSTEventSource<MenuModeChangeEvent> menuModeChangeEventSource;  // 60
};
static_assert(offsetof(UI, menuModeChangeEventSource) == 0x60, "menuModeChangeEventSource offset");

// The event sources the scripts use. Partial view.
class ScriptEventSourceHolder
{
public:
    std::uint8_t                      unk000[0x528];    // 000
    BSTEventSource<TESFurnitureEvent> furnitureEvents;  // 528
};
static_assert(offsetof(ScriptEventSourceHolder, furnitureEvents) == 0x528, "furnitureEvents offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // rva: 0x3204b30
extern UI*                   g_ui219e5c0;                  // rva: 0x219e5c0
extern bool                  g_runByDefault20b83e8;        // rva: 0x20b83e8

// The number that stands for a reference.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Where a class with a single object keeps that object; no members.
template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

// Names the storage of a class with a single object.
template <class T, class Buffer>
struct BSTSDMTraits
{
    using Storage = Buffer;
};

template <class Traits>
struct BSTSingletonSDMBase : public Traits, public Traits::Storage
{
};

// Keeps the address of the one object of T.
template <class T, template <class> class Buffer>
struct BSTSingletonSDM : public BSTSingletonSDMBase<BSTSDMTraits<T, Buffer<T>>>
{
    BSTSingletonSDM() { singleton = static_cast<T*>(this); }
    ~BSTSingletonSDM() { singleton = nullptr; }

    static T* singleton;  // rva: 0x31a5698 for PlayerControls
};

// What the player asks for with the movement and look controls.
class PlayerControlsData
{
public:
    // Starts with no input and every mode off.
    PlayerControlsData() :
        moveInputVec(g_neutralInput331c658),
        lookInputVec(g_neutralInput331c658),
        prevMoveVec(g_neutralInput331c658),
        prevLookVec(g_neutralInput331c658),
        unk20(0),
        autoMove(false),
        running(false),
        unk26(false),
        fovSlideMode(false),
        camSwitchDisabled(),
        unk2A(false),
        setupHeldStatesForRelease(false),
        remapMode(false)
    {
    }

    NiPoint2      moveInputVec;               // 00
    NiPoint2      lookInputVec;               // 08
    NiPoint2      prevMoveVec;                // 10
    NiPoint2      prevLookVec;                // 18
    std::uint32_t unk20;                      // 20
    bool          autoMove;                   // 24
    bool          running;                    // 25
    bool          unk26;                      // 26
    bool          fovSlideMode;               // 27
    bool          camSwitchDisabled[2];       // 28
    bool          unk2A;                      // 2A
    bool          setupHeldStatesForRelease;  // 2B
    bool          remapMode;                  // 2C
};
static_assert(sizeof(PlayerControlsData) == 0x30, "PlayerControlsData size");

// Turns the position of a stick into a speed: line segments between points.
struct ControlGraph
{
    // One point of the graph.
    struct Point
    {
        float x;  // 00
        float y;  // 04
    };

    std::uint32_t segmentCount;  // 00
    Point         points[10];    // 04
};
static_assert(sizeof(ControlGraph) == 0x54, "ControlGraph size");

// A handler registration or removal queued while the handler list was in use.
struct PendingHandlerChange
{
    PlayerInputHandler* handler;       // 00
    bool                highPriority;  // 08
    bool                addHandler;    // 09
};
static_assert(sizeof(PendingHandlerChange) == 0x10, "PendingHandlerChange size");

// Hands the player's input to its handlers.
class PlayerControls :
    public BSTEventSink<InputEvent*>,                                       // 000
    public BSTEventSink<MenuOpenCloseEvent>,                                // 008
    public BSTEventSink<MenuModeChangeEvent>,                               // 010
    public BSTSingletonSDM<PlayerControls, BSTSingletonSDMOpStaticBuffer>,  // 020
    public BSTEventSink<TESFurnitureEvent>                                  // 018
{
public:
    PlayerControls();  // compared: 0x7ad450
    ~PlayerControls() override;
    BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, BSTEventSource<InputEvent*>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const MenuModeChangeEvent* a_event, BSTEventSource<MenuModeChangeEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const TESFurnitureEvent* a_event, BSTEventSource<TESFurnitureEvent>* a_eventSource) override;

    void CreateHandlers();                               // callee at 0x7b0920
    void LoadControlGraph(std::int32_t a_graph);         // callee at 0x7afd10
    void Function7af580(PlayerInputHandler* a_handler);  // compared: 0x7af580

    PlayerControlsData                                           data;                   // 024
    BSTArray<PlayerInputHandler*, BSTArrayHeapAllocator>         handlers;               // 058
    BSTArray<HeldStateHandler*, BSTArrayHeapAllocator>           heldStateHandlers;      // 070
    BSTArray<PendingHandlerChange, BSTArrayHeapAllocator>        pendingHandlerChanges;  // 088
    bool                                                         unk0A0;                 // 0A0
    ControlGraph                                                 controlGraphs[2];       // 0A4
    BSTArray<BSPointerHandle<Actor>, BSTArrayHeapAllocator>      actionInterestedActor;  // 150
    BSSpinLock                                                   actorArrayLock;         // 168
    MovementHandler*                                             movementHandler;        // 170
    LookHandler*                                                 lookHandler;            // 178
    SprintHandler*                                               sprintHandler;          // 180
    ReadyWeaponHandler*                                          readyWeaponHandler;     // 188
    AutoMoveHandler*                                             autoMoveHandler;        // 190
    ToggleRunHandler*                                            toggleRunHandler;       // 198
    ActivateHandler*                                             activateHandler;        // 1A0
    JumpHandler*                                                 jumpHandler;            // 1A8
    ShoutHandler*                                                shoutHandler;           // 1B0
    AttackBlockHandler*                                          attackBlockHandler;     // 1B8
    RunHandler*                                                  runHandler;             // 1C0
    SneakHandler*                                                sneakHandler;           // 1C8
    TogglePOVHandler*                                            togglePOVHandler;       // 1D0
    bool                                                         notifyingHandlers;      // 1D8
    bool                                                         blockPlayerInput;       // 1D9
    std::uint32_t                                                unk1DC;                 // 1DC
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");
static_assert(offsetof(PlayerControls, handlers) == 0x58, "PlayerControls::handlers offset");
static_assert(offsetof(PlayerControls, controlGraphs) == 0xA4, "PlayerControls::controlGraphs offset");
static_assert(offsetof(PlayerControls, actionInterestedActor) == 0x150, "PlayerControls::actionInterestedActor offset");
static_assert(sizeof(PlayerControls) == 0x1E0, "PlayerControls size");
