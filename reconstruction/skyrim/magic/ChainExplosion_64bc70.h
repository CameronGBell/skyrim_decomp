// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE names; CommonLibSSE-NG names; sibling bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:707
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChainExplosion::ProcessEvent, ChainToNextTarget, UnregisterSink: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion, TESObjectREFR, Actor, Projectile, BSTEventSink, BSTEventSource, BSTEventSink::ProcessEvent, BSEventNotifyControl, kContinue, kStop: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateRefHandle, g_chainEffectivenessLoss, contactPoint, projectilePower, unk008 to unk184: GUESS(low)
// nextOrigin, pastTargets, currentTarget, timer, effectiveness, waiting, ChainExplosion, BeamProjectileImpactEvent, projectile: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Adapted bodies: gamebryo/nimain/NiPoint3_f23b90.h supplies the NiPoint3 operators adapted from the public Fallout 4 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:731 (the former NiPoint3::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles the former NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles the former NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Explosion::sourceFiles, Explosion::formFlags, Explosion::formID, Explosion::inGameFormFlags, Explosion::formType, Explosion::objectReference, Explosion::angle, Explosion::location, Explosion::parentCell, Explosion::loadedData, Explosion::refScale, Explosion::modelState, Explosion::preDestroyed, Explosion::startKeyTime, Explosion::endKeyTime, Explosion::hitKeyTime, Explosion::radius, Explosion::imodRadius, Explosion::actorCause, Explosion::magicCaster, Explosion::weaponSource, Explosion::negativeVelocity, Explosion::damage, Explosion::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the object, the angle and the location are there members of OBJ_REFR
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3aa130.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

class Projectile;

void CreateRefHandle(BSPointerHandle<Actor>& a_out, Actor* a_reference);  // compared callee: 0x17e4b0

extern float g_chainEffectivenessLoss;  // 0x20aaf28

struct BeamProjectileImpactEvent
{
    Projectile* projectile;  // 00
    NiPoint3 contactPoint;   // 08
};

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSink;

template <class Event>
class BSTEventSource
{
public:
    void UnregisterSink(BSTEventSink<Event>* a_sink);  // compared callee: 0x64ced0
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                                      // 00
    virtual BSEventNotifyControl ProcessEvent(const Event& a_event, BSTEventSource<Event>* a_source) = 0;  // 01
};

class Explosion
{
public:
    virtual ~Explosion();  // 00

    void* sourceFiles;              // 008
    std::uint32_t formFlags;        // 010
    std::uint32_t formID;           // 014
    std::uint16_t inGameFormFlags;  // 018
    std::uint8_t formType;          // 01A
    std::uint64_t unk020;           // 020
    std::uint64_t unk028;           // 028
    std::uint64_t unk030;           // 030
    std::uint64_t unk038;           // 038
    void* objectReference;          // 040
    float angle[3];                 // 048
    float location[3];              // 054
    void* parentCell;               // 060
    void* loadedData;               // 068
    std::uint64_t unk070;           // 070
    std::uint64_t unk078;           // 078
    std::uint64_t unk080;           // 080
    std::uint64_t unk088;           // 088
    std::uint16_t refScale;         // 090
    std::int8_t modelState;         // 092
    bool preDestroyed;              // 093
    std::uint64_t unk098;           // 098
    float startKeyTime;             // 0A0
    float endKeyTime;               // 0A4
    float hitKeyTime;               // 0A8
    float radius;                   // 0AC
    float imodRadius;               // 0B0
    float unk0B4;                   // 0B4
    float unk0B8;                   // 0B8
    float unk0BC;                   // 0BC
    std::uint64_t unk0C0;           // 0C0
    std::uint64_t unk0C8;           // 0C8
    std::uint64_t unk0D0;           // 0D0
    std::uint64_t unk0D8;           // 0D8
    std::uint64_t unk0E0;           // 0E0
    std::uint64_t unk0E8;           // 0E8
    std::uint64_t unk0F0;           // 0F0
    std::uint32_t unk0F8;           // 0F8
    std::uint32_t unk0FC;           // 0FC
    std::uint32_t unk100;           // 100
    void* actorCause;               // 108
    void* magicCaster;              // 110
    void* weaponSource;             // 118
    std::uint32_t unk120;           // 120
    float unk124[3];                // 124
    float negativeVelocity[3];      // 130
    float damage;                   // 13C
    float unk140;                   // 140
    std::uint32_t flags;            // 144
};
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

class ChainExplosion : public Explosion, public BSTEventSink<BeamProjectileImpactEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const BeamProjectileImpactEvent& a_event, BSTEventSource<BeamProjectileImpactEvent>* a_source) override;  // compared: 0x64bc70

    // Weakens the chain, forgets the current target and records the empty handle as the newest one.
    void ChainToNextTarget()
    {
        effectiveness -= g_chainEffectivenessLoss;
        BSPointerHandle<Actor> next;
        CreateRefHandle(next, nullptr);
        currentTarget = next;
        pastTargets.Add<const BSPointerHandle<Actor>&>(currentTarget);
    }

    NiPoint3 nextOrigin;                                                     // 150
    std::uint32_t unk15C;                                                    // 15C
    BSTArray<BSPointerHandle<Actor>, BSTArrayHeapAllocator> pastTargets;      // 160
    BSPointerHandle<Actor> currentTarget;                                    // 178
    std::uint8_t unk17C[0x18];                                               // 17C
    float timer;                                                             // 194
    float effectiveness;                                                     // 198
    float projectilePower;                                                   // 19C
    bool waiting;                                                            // 1A0
};
