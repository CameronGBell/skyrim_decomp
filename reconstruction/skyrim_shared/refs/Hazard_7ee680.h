// Source exposure: mixed (community declarations and the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hazard, Hazard::Revert, Hazard::age, Hazard::lifetime, Hazard::TargetTimer, Hazard::Radius, Hazard::magnitude, Hazard::flags, BSSoundHandle, BSSoundHandle::Stop, NiLight: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadFormBuffer, NiLight::DeleteThis, RefCountedHandle: STANDIN CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low)
// Hazard::ownerActorRefHandle, Hazard::light, Hazard::sound, Hazard::hazard, g_invalidRefHandle219e55c: GUESS(low); these members follow the offsets the target body touches
// unkA0: GUESS(low); unused storage before the next known field
// TESForm: STANDIN CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// TESObjectREFR: STANDIN CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <intrin.h>
#include <cstddef>
#include <cstdint>

// Same invalid-reference sentinel the rest of the tree already reads at this address.
extern std::uint32_t g_invalidRefHandle219e55c;

class BGSLoadFormBuffer;
class BGSHazard;

class NiLight
{
public:
    virtual ~NiLight();
    virtual void DeleteThis();

    // volatile: the count is shared between threads and only changed atomically
    volatile long useCount;  // 08
};
static_assert(offsetof(NiLight, useCount) == 0x8, "NiLight::useCount offset");

// Holds one reference to a NiLight and drops it the way the engine does.
class RefCountedHandle
{
public:
    void Reset()
    {
        NiLight* old = held;
        if (old) {
            held = nullptr;
            // atomic: the target decrements the shared count with a locked exchange
            if (_InterlockedDecrement(&old->useCount) == 0) {
                old->DeleteThis();
            }
        }
    }

private:
    NiLight* held;  // 00
};
static_assert(sizeof(RefCountedHandle) == 0x8, "RefCountedHandle size");

class BSSoundHandle
{
public:
    bool Stop();

    std::uint32_t soundID;  // 00
    std::uint32_t unk04;    // 04
    std::uint32_t state;    // 08
};
static_assert(offsetof(BSSoundHandle, soundID) == 0x0, "BSSoundHandle::soundID offset");
static_assert(offsetof(BSSoundHandle, state) == 0x8, "BSSoundHandle::state offset");
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class Hazard : public TESObjectREFR
{
public:
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 12
    std::uint8_t unkA0[0x8];  // A0
    std::uint32_t     ownerActorRefHandle;  // A8
    float             age;                  // AC
    float             lifetime;             // B0
    float             TargetTimer;          // B4
    float             Radius;               // B8
    float             magnitude;            // BC
    BGSHazard*        hazard;               // C0
    RefCountedHandle  light;                // C8
    BSSoundHandle     sound;                // D0
    std::int32_t      flags;                // DC
    std::uint8_t      unkE0[0x08];          // E0
};
static_assert(offsetof(Hazard, ownerActorRefHandle) == 0xA8, "Hazard::ownerActorRefHandle offset");
static_assert(offsetof(Hazard, age) == 0xAC, "Hazard::age offset");
static_assert(offsetof(Hazard, lifetime) == 0xB0, "Hazard::lifetime offset");
static_assert(offsetof(Hazard, TargetTimer) == 0xB4, "Hazard::TargetTimer offset");
static_assert(offsetof(Hazard, Radius) == 0xB8, "Hazard::Radius offset");
static_assert(offsetof(Hazard, magnitude) == 0xBC, "Hazard::magnitude offset");
static_assert(offsetof(Hazard, hazard) == 0xC0, "Hazard::hazard offset");
static_assert(offsetof(Hazard, light) == 0xC8, "Hazard::light offset");
static_assert(offsetof(Hazard, sound) == 0xD0, "Hazard::sound offset");
static_assert(offsetof(Hazard, flags) == 0xDC, "Hazard::flags offset");
static_assert(sizeof(Hazard) == 0xE8, "Hazard size");
