// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the executable's run-time type information; community declarations; the Fallout 4 PDB layout of the class, through tools/contrib.py facts; the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ChainExplosion, Explosion, Actor, BeamProjectileImpactEvent: EXE_RTTI
// ChainExplosion::Update, Explosion::age: CRASHLOGGER_PDB(59818@2026.10.24)
// Explosion::Initialize, Explosion::Update, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NextProjectileOrigin, hPastTargetsA, hCurrentTarget, hProjectile, pOriginalProjectileBase, pSpell, eCastingSource, fTimer, fEffectiveness, fProjectilePower, bWaiting: SYMBOLS(fo4-pdb); the members of the Fallout 4 class, at the offsets the listing shows in this build
// Function64be80, Function64c1d0, Function7e4750, JumpToNextTarget, GetCurrentTarget, ActorHandle, unkA0, unkAC, unk15C, unk1A1, finished, target, MagicItem, BGSProjectile: GUESS(low)
// TESObjectREFR, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, NiPoint3, BSTEventSink, g_invalidHandle219e55c: from skyrim_shared/refs/TESObjectREFR_194880.h and the headers it includes, labelled there
// 0x64b650 ChainExplosion::Update
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSTEventSink.h"
#include "../../../../reconstruction/skyrim_shared/refs/TESObjectREFR_194880.h"

class BGSProjectile;
class MagicItem;
struct BeamProjectileImpactEvent;

// An actor; partial view: only its reference part is used here, to count the references a handle lookup takes.
class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;

// A placed explosion; partial view of its members.
class Explosion : public TESObjectREFR
{
public:
    // add
    virtual void Initialize();             // A2
    virtual void Update(float a_delta);    // A3

    void Function7e4750();  // callee at 0x7e4750

    std::uint64_t unkA0;        // A0
    float         age;          // A8
    std::uint32_t unkAC[0x27];  // AC
};
static_assert(offsetof(Explosion, age) == 0xA8, "Explosion::age offset");
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

// An explosion that jumps from one actor to the next.
class ChainExplosion : public Explosion, public BSTEventSink<BeamProjectileImpactEvent>
{
public:
    // Counts the wait down, or looks for the next actor and fires at it. compared: 0x64b650
    void Update(float a_delta) override;  // A3

    bool Function64be80();  // callee at 0x64be80
    void Function64c1d0();  // callee at 0x64c1d0

    // The actor the chain is on.
    ActorHandle GetCurrentTarget() const { return hCurrentTarget; }

    // Stops waiting and looks for the next actor; fires at it when there is one. True when it fired.
    bool JumpToNextTarget()
    {
        bWaiting = false;
        if (Function64be80()) {
            Function64c1d0();
            return true;
        }
        return false;
    }

    NiPoint3       NextProjectileOrigin;     // 150
    std::uint32_t  unk15C;                   // 15C
    std::uint64_t  hPastTargetsA[0x3];       // 160
    ActorHandle    hCurrentTarget;           // 178
    std::uint32_t  hProjectile;              // 17C
    BGSProjectile* pOriginalProjectileBase;  // 180
    MagicItem*     pSpell;                   // 188
    std::uint32_t  eCastingSource;           // 190
    float          fTimer;                   // 194
    float          fEffectiveness;           // 198
    float          fProjectilePower;         // 19C
    bool           bWaiting;                 // 1A0
    std::uint8_t   unk1A1[0x7];              // 1A1
};
static_assert(offsetof(ChainExplosion, hCurrentTarget) == 0x178, "ChainExplosion::hCurrentTarget offset");
static_assert(offsetof(ChainExplosion, bWaiting) == 0x1A0, "ChainExplosion::bWaiting offset");
static_assert(sizeof(ChainExplosion) - offsetof(ChainExplosion, unk1A1) == 0x7, "ChainExplosion ends after unk1A1");
