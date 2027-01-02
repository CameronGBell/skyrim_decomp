// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names through the included header; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the singleton base follows reconstruction/bsaudio/BSMusicManager_11b46e0.h and its constructor reconstruction/gamebryo/nianimation/AnimationFileManagerSingleton_be7170.h (both merged, MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205 resembles BSTSingletonSDM::BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMusicManager, BSMusicEvent: EXE_RTTI
// BSMusicManager::BSMusicManager: EXE_RTTI; the function stores the table of this class
// BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI STANDIN; declared again because BSMusicManager_11b46e0.h has no constructor in its singleton and a queue without one
// BSTSDMTraits::Allocator, BSIMusicType, BSMusicManager::musicQueue, BSMusicManager::current, BSMusicManager::unk30, BSMusicManager::~BSMusicManager, BSMusicManager::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDM::BSTSingletonSDM, BSTSingletonSDM::~BSTSingletonSDM, liveInstance, unk34, g_defaultMusicType20d3cb0: GUESS(low)
// MusicTypeQueue_11b45f0, MusicTypeQueue_11b45f0::MusicTypeQueue_11b45f0, MusicTypeQueue_11b45f0::Push, entries, a_capacity, a_type: STANDIN GUESS(low); the heap that reconstruction/unmapped/support/FreeFunction_11b5140.h describes, with the constructor it lacks
// BSTEventSink, BSTEventSource, BSEventNotifyControl, BSTArray_930d0: from bscore/BSTEventSink.h and bscore/BSTArray_930d0.h, labelled there
// Adapted bodies: BSTSingletonSDM::BSTSingletonSDM, from reconstruction/gamebryo/nianimation/AnimationFileManagerSingleton_be7170.h (merged, MIT); BSTSingletonSDM::~BSTSingletonSDM, from reconstruction/bsaudio/BSMusicManager_11b46e0.h (merged, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray_930d0.h"
#include "../bscore/BSTEventSink.h"

class BSIMusicType;
struct BSMusicEvent;

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc>
struct BSTSDMTraits
{
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase : Traits, Traits::Allocator
{
};

// Keeps a pointer to the one live object of a class.
template <class T, template <class> class Alloc>
struct BSTSingletonSDM : BSTSingletonSDMBase<BSTSDMTraits<T, Alloc<T>>>
{
    // Remembers the object that is being built.
    BSTSingletonSDM() { liveInstance = static_cast<T*>(this); }

    // Forgets the one instance.
    ~BSTSingletonSDM() { liveInstance = nullptr; }

    static T* liveInstance;  // data at 0x31a57a0
};

// The music types that wait to be played, as a binary heap in an array; the first entry is the one to play.
class MusicTypeQueue_11b45f0
{
public:
    // Makes room for a_capacity music types.
    explicit MusicTypeQueue_11b45f0(std::uint32_t a_capacity) :
        entries(a_capacity)
    {}

    // Adds a music type at the place that its priority gives it.
    bool Push(BSIMusicType* const& a_type);  // callee at 0x11b5140

    BSTArray_930d0<BSIMusicType*> entries;  // 00
};
static_assert(sizeof(MusicTypeQueue_11b45f0) == 0x18, "MusicTypeQueue_11b45f0 size");

// Decides which music type plays.
class BSMusicManager : public BSTSingletonSDM<BSMusicManager, BSTSingletonSDMOpStaticBuffer>, public BSTEventSink<BSMusicEvent>
{
public:
    BSMusicManager();  // compared: 0x11b45f0
    ~BSMusicManager() override;
    BSEventNotifyControl ProcessEvent(const BSMusicEvent* incoming, BSTEventSource<BSMusicEvent>* sender) override;

    MusicTypeQueue_11b45f0 musicQueue;  // 10
    BSIMusicType* current;              // 28
    std::uint32_t unk30;                // 30
    std::uint32_t unk34;                // 34
};
static_assert(offsetof(BSMusicManager, musicQueue) == 0x10, "BSMusicManager::musicQueue offset");
static_assert(offsetof(BSMusicManager, current) == 0x28, "BSMusicManager::current offset");
static_assert(sizeof(BSMusicManager) == 0x38, "BSMusicManager size");

// The music type that plays when nothing else does. guess: its own class derives from this one; only its address is used here.
extern BSIMusicType g_defaultMusicType20d3cb0;  // data at 0x20d3cb0
