// Source exposure: mixed (Skyrim binary analysis, community declarations, fo4-private reconstruction; CrashLogger PDB names; sibling decompilation code; sibling symbol-file names).
// Code origin: Function4115b0 original reconstruction from the pinned image listing; ReleaseWeatherOverride adapted from fo4-private; ClearReferenceEffects original reconstruction from the pinned image listing.
// Licence: fo4-private reused with author permission conditional on anonymity (awarebayes, 2026-11-14).
// Sky: SIBLING(fo4-private@1b765c70, author-permission)
// ReleaseWeatherOverride: SIBLING(fo4-private@1b765c70, author-permission)
// ClearReferenceEffects: SYMBOLS(tesv-2013-map)
// ClearReferenceEffects: SYMBOLS(fo4-pdb)
// currentReferenceEffect, lastReferenceEffect, ReferenceEffect, ReferenceEffectController: CRASHLOGGER_PDB(59818@2026.10.24)
// Padding and incomplete declarations: STANDIN GUESS(low); no complete-layout or behaviour claim.
// SkyClimate4115b0, SkyClimate4115b0::sunriseBegin, SkyClimate4115b0::sunsetEnd, Sky::Function4115b0: GUESS(low)
// Sky::currentClimate, Sky::currentGameHour: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: fo4-private@1b765c70 src/Shared/Sky/Sky.cpp:129
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

class TESWeather;
class ReferenceEffectController;

class SkyClimate4115b0 {
public:
    std::uint8_t unknown00[0x78];  // 00
    std::uint8_t sunriseBegin;     // 78
    std::uint8_t unknown79[0x2];   // 79
    std::uint8_t sunsetEnd;        // 7B
};

class ReferenceEffect {
public:
    virtual ~ReferenceEffect();
    virtual void DeleteThis();
    // volatile: atomic reference count updated across threads via interlocked intrinsics
    volatile long refCount;
    std::uint32_t reserved;
    std::uint8_t unknown10[0x30 - 0x10];
    ReferenceEffectController* controller;

    void IncRefCount() {
        // Atomic reference increment across threads for shared ownership.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount() {
        // Atomic reference decrement across threads; named count keeps home slot alignment.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
        if (count == 0) {
            DeleteThis();
        }
    }
};

template <class T>
class NiPointer {
public:
    T* ptr;

    NiPointer& operator=(T* rhs) {
        if (ptr != rhs) {
            if (rhs) {
                rhs->IncRefCount();
            }
            T* old = ptr;
            ptr = rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const noexcept { return ptr != nullptr; }
    T* operator->() const noexcept { return ptr; }
};

// A partial view of Sky; CrashLogger gives 0x2c8 bytes and only the members read here are declared.
class Sky {
public:
    void ReleaseWeatherOverride();
    void ClearReferenceEffects();
    bool Function4115b0();
    std::uint8_t unknown00[0x40]; SkyClimate4115b0* currentClimate;
    std::uint8_t unknown48[0x18]; TESWeather* pOverrideWeather;
    std::uint8_t unknown68[0x1b0 - 0x68]; float currentGameHour;
    std::uint8_t unknown1B4[0x1dc - 0x1b4]; unsigned int uiFlags;
    std::uint8_t unknown1E0[0x268 - 0x1e0];
    NiPointer<ReferenceEffect> currentReferenceEffect;
    NiPointer<ReferenceEffect> lastReferenceEffect;
};
static_assert(offsetof(Sky, currentClimate) == 0x40, "Sky::currentClimate offset");
static_assert(offsetof(Sky, pOverrideWeather) == 0x60, "Sky::pOverrideWeather offset");
static_assert(offsetof(Sky, currentGameHour) == 0x1b0, "Sky::currentGameHour offset");
static_assert(offsetof(Sky, uiFlags) == 0x1dc, "Sky::uiFlags offset");
