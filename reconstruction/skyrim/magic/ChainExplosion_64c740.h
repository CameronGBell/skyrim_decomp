// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChainExplosion, ChainExplosion::~ChainExplosion, Explosion, Explosion::~Explosion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BeamProjectile64c740, ReferenceForm64c740: STANDIN GUESS(low)
// BSTEventSink, BeamProjectileImpactEvent, BSTEventSource, BSTEventSource::RemoveEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExplosionPart20, ExplosionPart30, ExplosionPart38, ExplosionPart20::unk08, ExplosionForm, Explosion::unk40, BSTEventSink::Slot01, BeamProjectile64c740::unk30, BeamProjectile64c740::impactSource, ProjectileHandle64c740, ProjectilePointer64c740, ChainExplosion::unk158, ChainExplosion::unk160, ChainExplosion::unk178, ChainExplosion::projectile, ChainExplosion::unk180, a_sink: GUESS(low)
// BSTArray, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the included headers, labelled there
// Adapted bodies: none
// ReferenceForm64c740::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// ReferenceForm64c740::unk1B, unk1C: GUESS(low)
// ExplosionForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// ExplosionForm::unk1B, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// The parts of an explosion that have function tables of their own; only their places matter here.
class ExplosionPart20
{
public:
    virtual ~ExplosionPart20();

    std::uint64_t unk08;  // 08
};

class ExplosionPart30
{
public:
    virtual ~ExplosionPart30();
};

class ExplosionPart38
{
public:
    virtual ~ExplosionPart38();
};

class ExplosionForm
{
public:
    virtual ~ExplosionForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};

// An explosion in the world.
class Explosion : public ExplosionForm, public ExplosionPart20, public ExplosionPart30, public ExplosionPart38
{
public:
    Explosion();
    ~Explosion() override;  // callee at 0x7e4090, declared only

    std::uint8_t unk40[0x108];  // 40
};
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

struct BeamProjectileImpactEvent;

// Receives events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}  // 00
    virtual std::int32_t Slot01(const Event* a_event, void* a_source) = 0;  // 01
};

// Sends events of one kind to its sinks.
template <class Event>
class BSTEventSource
{
public:
    void RemoveEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x64ced0 for this instance, declared only
};

// The form part of a game reference, without its own fields.
class ReferenceForm64c740
{
public:
    virtual ~ReferenceForm64c740();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};

// A partial view of a beam: the counted reference and the source of its impact events.
class BeamProjectile64c740 : public ReferenceForm64c740, public BSHandleRefObject
{
public:
    std::uint8_t                              unk30[0x1B8];  // 30
    BSTEventSource<BeamProjectileImpactEvent> impactSource;  // 1E8
};
static_assert(offsetof(BeamProjectile64c740, impactSource) == 0x1E8, "BeamProjectile64c740::impactSource offset");

using ProjectileHandle64c740 = BSPointerHandle<BeamProjectile64c740>;

// Looks a projectile handle up through the shared header's lookup; the callee is at 0x5d03f0.
using ProjectilePointer64c740 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<BeamProjectile64c740>>;

// An explosion that jumps on from target to target along beams.
class ChainExplosion : public Explosion, public BSTEventSink<BeamProjectileImpactEvent>
{
public:
    ChainExplosion();
    ~ChainExplosion() override;  // compared: 0x64b510, and 0x64c740 with the release of the memory
    std::int32_t Slot01(const BeamProjectileImpactEvent* a_event, void* a_source) override;

    std::uint8_t           unk150[0x10];  // 150
    BSTArray<void*>        unk160;        // 160
    std::uint32_t          unk178;        // 178
    ProjectileHandle64c740 projectile;    // 17C
    std::uint8_t           unk180[0x28];  // 180
};
static_assert(offsetof(ChainExplosion, unk160) == 0x160, "ChainExplosion::unk160 offset");
static_assert(offsetof(ChainExplosion, projectile) == 0x17C, "ChainExplosion::projectile offset");
static_assert(sizeof(ChainExplosion) == 0x1A8, "ChainExplosion size");
