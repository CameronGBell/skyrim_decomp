// Source exposure: mixed (community declarations; sibling source momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing; through BSSpinLock.h, BSAutoLock_4cb340.h, and BSTArray_ce0980.h, community declarations and sibling sources labelled there).
// Code origin: Rumble::DisableRumble is original from the pinned image listing; Rumble::Update is adapted from momusdigital/f4_decomp@ac7151ed, adjusted to the pinned Skyrim image listing; inline BSSpinLock::Lock follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT) in the form of bscore/BSTEventSource_cf2b60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT) via bscore/BSTEventSource_cf2b60.h; Rumble::Update adapted from src/f4staging/f4blk_141b20000_6_f5.cpp:160 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_6_f5.cpp:160
// Rumble, Rumble::DisableRumble: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Rumble::DisableRumble, Rumble::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, BSAutoLock, BSTArray, BSTArrayIterator: from bscore/BSSpinLock.h, bscore/BSAutoLock_4cb340.h, and bscore/BSTArray_ce0980.h, labelled there
// XInputVibration, XInputSetState, ContinuousRumble, TimedRumble, intensity, remainingTime, unk04, g_rumbleLock, g_rumbleDisabled, g_rumbleEnabled, g_bigTimed, g_smallTimed, g_bigContinuous, g_smallContinuous, g_maxBigMotor, g_maxSmallMotor: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSAutoLock_4cb340.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0980.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the spin lock. The owning thread adds a hold; another thread pauses once, then sleeps until unlocked.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before checking lock owner
    if (owningThread == currentThread) {
        // atomic increment for recursive lock acquisition
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: interlocked intrinsic takes volatile long*
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic lock acquisition when count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: interlocked intrinsic takes volatile long*
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between spin retries
                // atomic retry during initial spin
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: interlocked intrinsic takes volatile long*
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < 10000) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic retry after yielding thread slice
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: interlocked intrinsic takes volatile long*
            }
            _mm_lfence();  // load fence after acquiring lock
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after publishing lock owner
    }
}

struct XInputVibration
{
    std::uint16_t leftMotorSpeed;   // +0x00
    std::uint16_t rightMotorSpeed;  // +0x02
};
static_assert(sizeof(XInputVibration) == 0x4, "XInputVibration size mismatch");

std::uint32_t XInputSetState(std::uint32_t a_userIndex, XInputVibration* a_vibration);

struct ContinuousRumble
{
    float         intensity;  // +0x00
    std::uint32_t unk04;      // +0x04
};
static_assert(sizeof(ContinuousRumble) == 0x8, "ContinuousRumble size mismatch");

struct TimedRumble
{
    float intensity;      // +0x00
    float remainingTime;  // +0x04
};
static_assert(sizeof(TimedRumble) == 0x8, "TimedRumble size mismatch");

extern BSSpinLock                 g_rumbleLock;
extern bool                       g_rumbleDisabled;
extern bool                       g_rumbleEnabled;
extern BSTArray<TimedRumble>      g_bigTimed;
extern BSTArray<TimedRumble>      g_smallTimed;
extern BSTArray<ContinuousRumble> g_bigContinuous;
extern BSTArray<ContinuousRumble> g_smallContinuous;
extern std::uint32_t              g_maxBigMotor;
extern std::uint32_t              g_maxSmallMotor;

class Rumble
{
public:
    static void Update(float a_elapsedTime);  // compared: 0xcee700
    static void DisableRumble();              // compared: 0xceea80
};
