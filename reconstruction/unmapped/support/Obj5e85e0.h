// Source exposure: mixed (pinned image listing and RTTI, community headers, CrashLogger PDB names, sibling symbol map and sibling sources through project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTSmallArray, BSSpinLock, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: SYMBOLS(fo4-pdb)
// BSAudioManager, Functioncca610: declared in bsaudio/BSXAudio2GameSound_cd5410.h.
// masterVolume: CRASHLOGGER_PDB(59818@2026.10.24)
// TESAudio, ScriptedMusicState: EXE_RTTI; table at 0x18fe0b0
// BGSMusicType, BGSActorCellEvent, MenuModeChangeEvent, MenuOpenCloseEvent, BSTEventSink, BSTEventSource, UI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SinkArray, menuOpenCloseSource, menuModeChangeSource: GUESS(low) STANDIN; as in FreeFunction_5e8720.h, members here represent the two UI bases.
// Obj5e85e0, Registration, instance, activeMusic, unk00, Settings, Load, Add, Event, g_scriptedMusicState31dfd80: GUESS(low) STANDIN
// g_playerCellSource32119e8, g_ui219e5c0, g_cellAcousticSpaceListener20b4be0, g_menuModeChangeListener20b4be8, g_loadMenuOpenCloseListener20b4bf8: GUESS(low); as in skyrim_shared/audio/FreeFunction_5e8720.h
// settings, first, second, mode, volume, SetMode, NotifyVolumeChanged, Function5e85e0, context, currentMode, currentVolume, audio, storage: GUESS(low)
#pragma once

#include <new>
#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bsaudio/BSXAudio2GameSound_cd5410.h"

// The three sink lists and lock follow CommonLibSSE-NG@b93280e
// include/RE/B/BSTEvent.h and the corresponding shutdown unit.
// The shutdown unit FreeFunction_5e8720.h uses an incompatible array
// declaration and exposes only sink removal. These sources add the same sinks.
struct BGSActorCellEvent;
class MenuModeChangeEvent;
class MenuOpenCloseEvent;

template <class Event>
class BSTEventSink;

template <class Event>
class BSTEventSource
{
public:
    void Add(BSTEventSink<Event>*);

    using SinkArray = BSTArray<BSTEventSink<Event>*>;

    SinkArray  sinks;               // 00
    SinkArray  pendingRegisters;    // 18
    SinkArray  pendingUnregisters;  // 30
    BSSpinLock lock;                // 48
    bool       notifying;           // 50
};
static_assert(sizeof(BSTEventSource<BGSActorCellEvent>) == 0x58, "event source size");

class UI
{
public:
    std::uint64_t                       unk00;                 // 00
    BSTEventSource<MenuOpenCloseEvent>  menuOpenCloseSource;   // 08
    BSTEventSource<MenuModeChangeEvent> menuModeChangeSource;  // 60
};
static_assert(offsetof(UI, menuModeChangeSource) == 0x60, "menu mode source offset");

extern BSTEventSource<BGSActorCellEvent>* g_playerCellSource32119e8;
extern UI* g_ui219e5c0;
extern BSTEventSink<BGSActorCellEvent> g_cellAcousticSpaceListener20b4be0;
extern BSTEventSink<MenuModeChangeEvent> g_menuModeChangeListener20b4be8;
extern BSTEventSink<MenuOpenCloseEvent> g_loadMenuOpenCloseListener20b4bf8;

class BGSMusicType;

namespace TESAudio
{
    class ScriptedMusicState;
}

extern TESAudio::ScriptedMusicState* g_scriptedMusicState31dfd80;  // data at 0x31dfd80

namespace TESAudio
{
    // The destructor view in ScriptedMusicState_5ead20.h lacks the singleton
    // and array constructors. See MusicStateSingleton5ead20 for the pointer reset.
    class Registration
    {
    public:
        // Make the state visible while its music list is being constructed.
        explicit Registration(ScriptedMusicState* instance) { g_scriptedMusicState31dfd80 = instance; }
        ~Registration();

        std::uint8_t unk00;  // 00
    };

    class ScriptedMusicState : public Registration
    {
    public:
        // Register the instance before building the list.
        ScriptedMusicState() : Registration(this) {}
        virtual ~ScriptedMusicState();  // 00, 0x5ead20

        BSTSmallArray<BGSMusicType*, 2> activeMusic;  // 10
    };
    static_assert(sizeof(ScriptedMusicState) == 0x30, "music state size");
}

struct Obj5e85e0 : BSTEventSource<BGSActorCellEvent>
{
    struct Settings
    {
        void Load();  // 0x31b7d0
    };

    static Settings settings;
    static short first;
    static short second;
    static unsigned mode;
    static float volume;
    static void SetMode(BSAudioManager*, unsigned);  // 0xccb0a0
    static void NotifyVolumeChanged(BSAudioManager*);  // 0xcd0db0
    void Function5e85e0();
};
