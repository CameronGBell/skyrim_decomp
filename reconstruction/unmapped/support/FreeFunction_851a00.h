// Source exposure: mixed (community headers; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; declarations and inline helpers follow CombatManager_852ca0.h and CombatManager_8518a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatManager, combatGroups, localActorTargetingMap, musicStartedTimeStamp, musicStopTimer, musicUpdateTimer, AITimeStamp, timeStamp, AITimer, aiTimer, timer, BGSSaveLoadGame, globalFlags, kSaveGameLoadingBit: CRASHLOGGER_PDB(59818@2026.10.24)
// kBattleMusic, fCombatMusicUpdateTime, fCombatMusicStopTime, ShouldPlayCombatMusic, IsSet, Start: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatGroup851a00, CombatGroupArray851a00, ActorTargetingMap851a00, AITimeStamp851a00, AITimer851a00, BGSSaveLoadGame851a00, CombatManager851a00, Key, Entry, handle, value, next, capacity, freeCount, lastFree, sentinel, entries, data, maxSize, size, elementCount, growBy, lockOwner, lockCount, unk00, unk04, unk08, unk20, unk28, unk000, NiFree851a00, DestroyTargetingEntry854ca0, IsEmpty, SetAt, RemoveAll, Clear, UpdateGroups, IsElapsed, IsLoading, GetBattleMusic851a00, SendMusicEvent851a00, g_clock324430c, gBGSSaveLoadGame_851a00, Function851a00, a_self, a_skipUpdate, a_ptr, a_other, a_key, a_value, a_index, a_element, a_duration, a_music, a_message, event, oldData, entry, remaining: GUESS(low) STANDIN
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bsaudio/ScriptedMusicState_5ea2e0.h"
#include "skyrim/ai/combat/CombatGroup_818ea0.h"
#include "skyrim/ai/combat/Setting.h"
#include "unmapped/support/FreeFunction_154440.h"

// Frees engine-allocated array storage.
void NiFree851a00(void* a_ptr);  // external: 0xeaca30

// The running time in seconds that combat timers measure against.
extern float g_clock324430c;  // data at 0x324430c

// Settings controlling combat music update and stop delays.
extern Setting fCombatMusicUpdateTime;  // data at 0x20a5040
extern Setting fCombatMusicStopTime;    // data at 0x20a5058

// A combat group extended with its emptiness check and destructor.
class CombatGroup851a00 : public CombatGroup
{
public:
    ~CombatGroup851a00();  // external: 0x818310

    bool IsEmpty();  // external: 0x8197f0
};
static_assert(sizeof(CombatGroup851a00) == 0x168, "CombatGroup851a00 size");

// Array of combat group pointers managed by CombatManager.
class CombatGroupArray851a00
{
public:
    virtual ~CombatGroupArray851a00();

    // Stores a_element at a_index and updates size and elementCount.
    void SetAt(std::uint32_t a_index, CombatGroup851a00* a_element)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != nullptr) {
                ++elementCount;
            }
        } else if (a_element != nullptr) {
            if (data[a_index] == nullptr) {
                ++elementCount;
            }
        } else if (data[a_index] != nullptr) {
            --elementCount;
        }
        data[a_index] = a_element;
    }

    // Releases the backing storage when the array holds elements.
    void RemoveAll()
    {
        if (0 == size) {
            return;
        }
        CombatGroup851a00** oldData = data;
        data = nullptr;
        maxSize = 0;
        size = 0;
        NiFree851a00(oldData);
    }

    CombatGroup851a00** data;          // 08
    std::uint16_t       maxSize;       // 10
    std::uint16_t       size;          // 12
    std::uint16_t       elementCount;  // 14
    std::uint16_t       growBy;        // 16
};
static_assert(sizeof(CombatGroupArray851a00) == 0x18, "CombatGroupArray851a00 size");

// Scatter table mapping local actor handles to targeting state.
struct ActorTargetingMap851a00
{
    struct Key
    {
        Key(const Key& a_other) : handle(a_other.handle) {}

        std::uint32_t handle;  // 00
    };

    struct Entry
    {
        Key           key;    // 00
        std::uint32_t unk04;  // 04
        std::uint64_t value;  // 08
        Entry*        next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "ActorTargetingMap851a00::Entry size");

    // Destroys an occupied targeting map entry.
    static void DestroyTargetingEntry854ca0(Key a_key, std::uint64_t* a_value);  // external: 0x854ca0

    // Clears all occupied buckets without freeing the backing table.
    void Clear()
    {
        Entry* entry = entries;
        if (entry != nullptr) {
            std::uint32_t remaining = capacity;
            while (remaining != 0) {
                --remaining;
                if (entry->next != nullptr) {
                    DestroyTargetingEntry854ca0(entry->key, &entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(offsetof(ActorTargetingMap851a00, entries) == 0x28, "ActorTargetingMap851a00::entries offset");

// A moment on the combat clock; -FLT_MAX stands for unset.
class AITimeStamp851a00
{
public:
    bool IsSet() const { return timeStamp != -FLT_MAX; }

    float timeStamp;  // 00
};

// A countdown started at a point on the combat clock.
class AITimer851a00
{
public:
    bool IsSet() const { return timer != 0.0f; }
    bool IsElapsed() const { return g_clock324430c - aiTimer > timer; }

    // Starts a wait of a_duration seconds from now.
    void Start(float a_duration)
    {
        aiTimer = g_clock324430c;
        timer = a_duration;
    }

    float aiTimer;  // 00
    float timer;    // 04
};

// Partial view of the save/load manager exposing the loading flag.
class BGSSaveLoadGame851a00
{
public:
    static constexpr std::uint32_t kSaveGameLoadingBit = 1;

    bool IsLoading() const { return ((globalFlags >> kSaveGameLoadingBit) & 1) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t globalFlags;    // 340
};
static_assert(offsetof(BGSSaveLoadGame851a00, globalFlags) == 0x340, "BGSSaveLoadGame851a00::globalFlags offset");

extern BGSSaveLoadGame851a00* gBGSSaveLoadGame_851a00;  // data at 0x3223e18

// Partial view of CombatManager covering groups, targeting map, and music timers.
class CombatManager851a00
{
public:
    void UpdateGroups();           // external: 0x851c70
    bool ShouldPlayCombatMusic();  // external: 0x852df0

    CombatGroupArray851a00  combatGroups;            // 00
    std::uint32_t           lockOwner;               // 18
    std::uint32_t           lockCount;               // 1C
    ActorTargetingMap851a00* localActorTargetingMap;  // 20
    std::uint64_t           unk28[4];                // 28
    AITimeStamp851a00       musicStartedTimeStamp;   // 48
    AITimer851a00           musicStopTimer;          // 4C
    AITimer851a00           musicUpdateTimer;        // 54
};
static_assert(offsetof(CombatManager851a00, localActorTargetingMap) == 0x20, "CombatManager851a00::localActorTargetingMap offset");
static_assert(offsetof(CombatManager851a00, musicStartedTimeStamp) == 0x48, "CombatManager851a00::musicStartedTimeStamp offset");
static_assert(offsetof(CombatManager851a00, musicStopTimer) == 0x4C, "CombatManager851a00::musicStopTimer offset");
static_assert(offsetof(CombatManager851a00, musicUpdateTimer) == 0x54, "CombatManager851a00::musicUpdateTimer offset");

// Default object index for the battle music type.
constexpr int kBattleMusic = 9;

// Returns the battle music type, or null if unset.
inline BSIMusicType* GetBattleMusic851a00()
{
    return static_cast<BGSMusicType*>(Function154440(kBattleMusic));
}

// Dispatches a music state message to the global music event sink.
inline void SendMusicEvent851a00(BSIMusicType* a_music, BSMusicEvent5ea2e0::MUSIC_MESSAGE_TYPE a_message)
{
    const BSMusicEvent5ea2e0 event = { a_music, a_message };
    g_musicEventSink31a57a0->ProcessEvent(&event, nullptr);
}

// Prunes empty combat groups, updates active groups unless skipped, and updates combat music.
void Function851a00(CombatManager851a00* a_self, bool a_skipUpdate);  // compared: 0x851a00
