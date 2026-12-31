// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BGSMoviePlayer, MoviePlayer, BSTEventSink, BSTEventSource, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSMusicEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying, RemoveEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// InputEvent, BSIMusicType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMoviePlayer::ctor: CRASHLOGGER_PDB(59818@2026.10.24); the label the PDB carries for this RVA
// BGSMoviePlayer::~BGSMoviePlayer: GUESS(low); the body is the destructor, as its vtable resets and its base destructor tail call show
// BGSMoviePlayer::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager, BSAudioManager::GetSingleton, BSTEventSource::AddEventSink, ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager::flags: GUESS(low); as in the merged bsaudio/BSAudioManager_ccc3d0.h
// Function11b24e0, a_flag: GUESS(low); as in the merged BGSMoviePlayer.h
// MemoryManager: from bscore/MemoryManager.h, labelled there
// HasFlag, a_bit, a_size, unk000, g_moviePlayer33508d0: GUESS(low)
// g_inputEventSource, unknown08, unknownB8: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "bscore/MemoryManager.h"
#include "../../bscore/BSSpinLock.h"

class InputEvent;
class BSIMusicType;

// The music event the source base carries; only its size matters to this unit.
struct BSMusicEvent
{
    BSIMusicType* musicType;  // 00
    std::uint32_t msgType;    // 08
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};

class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray stride");

template <class T>
class BSTEventSource;

// The sink base holds nothing but its vtable, so its destructor only restores that vtable.
template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                                    // 00
    virtual std::int32_t ProcessEvent(const T* a_event, BSTEventSource<T>* a_eventSource) = 0;  // 01
};

// The source base: three sink arrays, a spin lock and the notification flag.
template <class T>
class BSTEventSource
{
public:
    BSTEventSource() : notifying(false) {}
    ~BSTEventSource();

    void AddEventSink(BSTEventSink<T>* a_sink);  // callee at 0x644f40, for InputEvent*
    void RemoveEventSink(BSTEventSink<T>* a_sink);

    BSTArray<BSTEventSink<T>*> sinks;               // 00
    BSTArray<BSTEventSink<T>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<T>*> pendingUnregisters;  // 30
    BSSpinLock   lock;                              // 48
    bool         notifying;                         // 50
};
static_assert(sizeof(BSTEventSource<BSMusicEvent>) == 0x58, "BSTEventSource size");

// Partial view of the sound system: only its flags.
class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    bool HasFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    std::uint8_t  unk000[0x16C];  // 000
    std::uint32_t flags;          // 16C
};
static_assert(offsetof(BSAudioManager, flags) == 0x16C, "BSAudioManager::flags offset");

class MoviePlayer
{
public:
    MoviePlayer();  // callee at 0x11b39f0
    virtual ~MoviePlayer();

    std::uint8_t unknown08[0x50];  // 08
};
static_assert(sizeof(MoviePlayer) == 0x58, "MoviePlayer size");

// The object unregisters itself from an input event source held by a global pointer.
extern BSTEventSource<InputEvent*>* g_inputEventSource;

// The base list order below is the one that reproduces the compared destructor sequence: the sink
// subobject is torn down before the event source, and the event source before MoviePlayer.
class BGSMoviePlayer : public MoviePlayer, public BSTEventSource<BSMusicEvent>, public BSTEventSink<InputEvent*>
{
public:
    // Lets the audio settings decide about the sound and listens to the input from then on.
    BGSMoviePlayer() : unkB8(false)
    {
        Function11b24e0(BSAudioManager::GetSingleton()->HasFlag(0) && !BSAudioManager::GetSingleton()->HasFlag(5));
        g_inputEventSource->AddEventSink(this);
    }
    ~BGSMoviePlayer();  // compared: 0x644780

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static void Initialize();  // compared: 0x6444f0

    std::int32_t ProcessEvent(InputEvent* const* a_event, BSTEventSource<InputEvent*>* a_eventSource) override;  // 01

    void Function11b24e0(bool a_flag);  // callee at 0x11b24e0

    bool unkB8;  // B8
};
static_assert(sizeof(BGSMoviePlayer) == 0xC0, "BGSMoviePlayer size");

// The only player.
extern BGSMoviePlayer* g_moviePlayer33508d0;  // data at 0x33508d0
