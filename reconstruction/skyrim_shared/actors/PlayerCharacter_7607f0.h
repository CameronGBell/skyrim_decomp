// Source exposure: mixed (community declarations; sibling sources; solved units of this project; sibling symbol names through the merged lock; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PlayerCharacter::UpdateNearbyMapMarkers from the sibling cited below; BSSpinLock::Lock from the merged bsaudio/BSXAudio2Audio_cd81d0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_d_f2.cpp:425
// PlayerCharacter::UpdateNearbyMapMarkers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, Character, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// currentMapMarkers, mapMarkerIterator, MapMarkerData, SetVisible, LocationDiscovery, LocationDiscovery::Event, mapMarkerData, worldspaceID, LocationDiscovery::GetEventSource, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetVisible, GetLocationName, SendHUDMessage, ShowLocationName, BSTEventSource, Notify, arEvent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sleep, _mm_lfence, _mm_pause, _mm_sfence: OBSERVED; an import of the image, and the fences and the pause of its lock
// currentThread, sleeper, uiCounter: SYMBOLS(fo4-pdb); as in the merged bsaudio/BSXAudio2Audio_cd81d0.h
// attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCanTravelTo, SetCanTravelTo, GetType, GetMapMarkerData301120, ShowLocationDiscovery936680, QueryPerformanceCounterTicks, g_tickScale20ccad4: GUESS(low); as in the merged units of these addresses
// BudgetTimer, Start, IsExpired, startTicks, budgetTicks, checks, kChecksPerRead, a_milliseconds, g_markerTimer3245308, g_mapMarkerLock3244cf0, g_mapMarkerBudget20b7218, g_player3230778, a_pauseAttempts, kFastSpinThreshold, acquired, a_visible, a_canTravelTo, a_name, a_type, a_ref, kDisabledBit, kMapMarkerChanged, unk0A0, unk520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSAutoLock_4cb340.h"
#include "skyrim_shared/refs/TESObjectREFR_180a90.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock: spins once, then sleeps between the tries, longer after many of them. The owner may take it again.
inline void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return;
    }
    constexpr std::uint32_t kFastSpinThreshold = 10000;
    struct
    {
        std::uint32_t uiCounter;
    } sleeper = { 0 };
    std::uint32_t attempts = 0;
    // atomic: take the lock only while the count is zero
    bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (!acquired) {
        do {
            ++attempts;
            _mm_pause();  // processor pause between the polls
            // atomic: retry the acquire while pausing
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        } while (!acquired && attempts < a_pauseAttempts);
        while (!acquired) {
            if (sleeper.uiCounter < kFastSpinThreshold) {
                ++sleeper.uiCounter;
                Sleep(0);
            } else {
                Sleep(1);
            }
            // atomic: retry the acquire after each sleep
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        }
        _mm_lfence();  // load fence after the lock is taken
    }
    owningThread = currentThread;
    _mm_sfence();  // store fence after the owner is written
}

std::int64_t QueryPerformanceCounterTicks();  // callee at 0xce43d0, the time in ticks

extern float g_tickScale20ccad4;  // rva: 0x20ccad4, timer ticks in a millisecond

// Tells work that is spread over frames when its time is up. The clock is read only at every fifth question.
struct BudgetTimer
{
    static constexpr std::uint32_t kChecksPerRead = 5;

    // Starts a budget.
    void Start(float a_milliseconds)
    {
        checks = 0;
        startTicks = QueryPerformanceCounterTicks();
        budgetTicks = static_cast<std::int64_t>(g_tickScale20ccad4 * a_milliseconds);
    }

    // Tells whether the budget is used up.
    bool IsExpired()
    {
        if (++checks >= kChecksPerRead) {
            checks = 0;
            if (QueryPerformanceCounterTicks() - startTicks > budgetTicks) {
                return true;
            }
        }
        return false;
    }

    std::int64_t  startTicks;   // 00
    std::int64_t  budgetTicks;  // 08
    std::uint32_t checks;       // 10
};
static_assert(sizeof(BudgetTimer) == 0x18, "BudgetTimer size");

// Tells whether the reference is switched off.
inline bool TESObjectREFR::IsDisabled() const
{
    constexpr std::uint32_t kDisabledBit = 11;
    return ((formFlags >> kDisabledBit) & 1) != 0;
}

// A world with its own map. Partial view: the bases after the form, its slots and its members are left out.
class TESWorldSpace : public TESForm
{
};

// What a reference that marks a place on the map knows about the place.
class MapMarkerData
{
public:
    const char*   GetLocationName() const;             // callee at 0x190a90
    bool          GetVisible() const;                  // callee at 0x190b00
    void          SetVisible(bool a_visible);          // callee at 0x190b10
    bool          GetCanTravelTo() const;              // callee at 0x190b40
    void          SetCanTravelTo(bool a_canTravelTo);  // callee at 0x190b50
    std::uint32_t GetType() const;                     // callee at 0x190bc0
};

MapMarkerData* GetMapMarkerData301120(TESObjectREFR* a_ref);  // callee at 0x301120

class SendHUDMessage
{
public:
    static void ShowLocationName(const char* a_name);  // callee at 0x9359b0
};

// Announces a discovered place.
void ShowLocationDiscovery936680(const char* a_name, std::uint32_t a_type);  // callee at 0x936680

template <class Event>
class BSTEventSource
{
public:
    void Notify(const Event* arEvent);  // callee at 0x76c450 for a discovered place
};

struct LocationDiscovery
{
    struct Event
    {
        MapMarkerData* mapMarkerData;  // 00
        const char*    worldspaceID;   // 08
    };
    static_assert(sizeof(Event) == 0x10, "LocationDiscovery::Event size");

    static BSTEventSource<Event>* GetEventSource();  // callee at 0x76ee80
};

// Partial view: the bases after the reference are left out.
class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
};

// Partial view, like the two classes above: what an actor has of its own and the event bases of the player are counted in the gap.
class PlayerCharacter : public Character
{
public:
    static constexpr std::uint32_t kMapMarkerChanged = 0x80000000;  // what AddChange is told

    void UpdateNearbyMapMarkers();  // compared: 0x7607f0

    std::uint8_t                             unk0A0[0x468];      // 0A0
    BSTArray<BSPointerHandle<TESObjectREFR>> currentMapMarkers;  // 508
    std::uint8_t                             unk520[0x2C4];      // 520
    std::uint32_t                            mapMarkerIterator;  // 7E4
};
static_assert(offsetof(PlayerCharacter, currentMapMarkers) == 0x508, "currentMapMarkers offset");
static_assert(offsetof(PlayerCharacter, mapMarkerIterator) == 0x7E4, "mapMarkerIterator offset");

extern PlayerCharacter* g_player3230778;           // rva: 0x3230778
extern BSSpinLock       g_mapMarkerLock3244cf0;    // rva: 0x3244cf0
extern BudgetTimer      g_markerTimer3245308;      // rva: 0x3245308
extern float            g_mapMarkerBudget20b7218;  // rva: 0x20b7218
