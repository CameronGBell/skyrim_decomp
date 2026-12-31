// Source exposure: mixed (the pinned image listing; the merged BGSHazard_262530.cpp; community headers; CrashLogger PDB names and layouts; a name from the Fallout 4 symbol file; parameter names from the public Fallout 4 sibling; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing, in the form of the merged BGSHazard_262530.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProjectile, BGSExplosion, BGSSoundDescriptorForm, BGSTextureSet, BGSCollisionLayer, TESObjectLIGH, TESObjectWEAP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectileData, BGSProjectile::data, BGSProjectile::muzzleFlashModel, BGSProjectile::soundLevel, BGSProjectileData::flags, types, gravity, speed, range, light, muzzleFlashLight, tracerChance, explosionProximity, explosionTimer, explosionType, activeSoundLoop, muzzleFlashDuration, fadeOutTime, force, countdownSound, deactivateSound, defaultWeaponSource, coneSpread, collisionRadius, lifetime, relaunchInterval, decalData, collisionLayer: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProjectile::QueueModelsImpl: SYMBOLS(fo4-pdb)
// arQueued, aePriority, apParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMuzzleFlashLODMult: GUESS(low)
// BGSDestructibleObjectForm, BGSPreloadable, BSAutoQueuedResourceCollection, QueuedFile, TES, TESBoundObject, TESEnchantableForm, TESForm, TESFullName, TESModel, TESQueuedHandles: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:747 (BGSExplosion::QueueModelsImpl there; through the merged BGSHazard_262530.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/BSAutoQueuedResourceCollection_262530.h"
#include "../../bssystem/BSQueuedResourceCollection_194880.h"
#include "../forms/TESBoundObject_262530.h"
#include "../world/TES_262530.h"

class BGSCollisionLayer;
class BGSSoundDescriptorForm;
class BGSTextureSet;
class TESObjectLIGH;
class TESObjectWEAP;

// Partial view: only the bases up to the one that queues the models.
class BGSExplosion : public TESBoundObject, public TESFullName, public TESModel, public TESEnchantableForm, public BGSPreloadable
{
};

struct BGSProjectileData
{
    std::uint16_t           flags;                // 00
    std::uint16_t           types;                // 02
    float                   gravity;              // 04
    float                   speed;                // 08
    float                   range;                // 0C
    TESObjectLIGH*          light;                // 10
    TESObjectLIGH*          muzzleFlashLight;     // 18
    float                   tracerChance;         // 20
    float                   explosionProximity;   // 24
    float                   explosionTimer;       // 28
    BGSExplosion*           explosionType;        // 30
    BGSSoundDescriptorForm* activeSoundLoop;      // 38
    float                   muzzleFlashDuration;  // 40
    float                   fadeOutTime;          // 44
    float                   force;                // 48
    BGSSoundDescriptorForm* countdownSound;       // 50
    BGSSoundDescriptorForm* deactivateSound;      // 58
    TESObjectWEAP*          defaultWeaponSource;  // 60
    float                   coneSpread;           // 68
    float                   collisionRadius;      // 6C
    float                   lifetime;             // 70
    float                   relaunchInterval;     // 74
    BGSTextureSet*          decalData;            // 78
    BGSCollisionLayer*      collisionLayer;       // 80
};
static_assert(sizeof(BGSProjectileData) == 0x88, "BGSProjectileData size");

// What a weapon or a spell sends flying.
class BGSProjectile : public TESBoundObject, public TESFullName, public TESModel, public BGSPreloadable, public BGSDestructibleObjectForm
{
public:
    void QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent) override;  // 04 of BGSPreloadable, compared: 0x266630

    BGSProjectileData data;              // 080
    TESModel          muzzleFlashModel;  // 108
    std::uint32_t     soundLevel;        // 130
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");
static_assert(offsetof(BGSProjectile, muzzleFlashModel) == 0x108, "BGSProjectile::muzzleFlashModel offset");
static_assert(sizeof(BGSProjectile) == 0x138, "BGSProjectile size");

// Guess: the kind of level-of-detail fade that a muzzle flash gets.
constexpr std::uint32_t kMuzzleFlashLODMult = 3;
