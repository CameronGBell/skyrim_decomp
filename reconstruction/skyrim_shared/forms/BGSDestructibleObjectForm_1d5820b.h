// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; through the included headers: community headers and sibling game-code names and bodies, from the sibling files named below).
// Code origin: adapted; written from the pinned image listing, the collection after those of the merged bssystem headers
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in an included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSAutoQueuedResourceCollection::GetCollection follows the merged bssystem/BSAutoQueuedResourceCollection_152160.h; its destructor follows the merged bssystem/BSAutoQueuedResourceCollection_151fc0.h; BSTSmartPointer::Set and BSTSmartPointerGamebryoRefCount from the merged bscore/BSTSmartPointer_194880.h, and IOTask::IncRefCount, IOTask::DecRefCount and the ArgsType constructor from the merged bssystem/BSQueuedResourceCollection_194880.h (all CC0-1.0, from the sibling files below)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:44 (BSTSmartPointerGamebryoRefCount, through bscore/BSTSmartPointer_194880.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:601 (BSTSmartPointer::Set, through bscore/BSTSmartPointer_194880.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178 (IOTask::DecRefCount, through bssystem/BSQueuedResourceCollection_194880.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:634 (IOTask::IncRefCount, through bssystem/BSQueuedResourceCollection_194880.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:645 (the ArgsType constructor, through bssystem/BSQueuedResourceCollection_194880.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_1_o2.cpp:228 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// BGSDestructibleObjectForm, BGSDestructibleObjectForm::QueueStagePreloads, DestructibleObjectData, DestructibleObjectStage, modelDamageStage, healthPercentage, flags, selfDamagePerSecond, explosion, debris, debrisCount, replacementModel, health, numStages, stages: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSExplosion, BGSDebris, TESModelTextureSwap, TESEnchantableForm, TESBoundObject, BGSPreloadable: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSAutoQueuedResourceCollection, AnimationSystemUtils::TESModelAndAnimationHandles: EXE_RTTI
// GetCollection, collection, parent, priority, QueuePreloads, a_files, a_priority, a_parent, a_object, unk06, unk14, unk1C, unk88, unk90: GUESS(low)
// boundData, formEnchanting, castingType, amountofEnchantment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as merged headers label them
// TESModel, BSModelDB, DBTraits, ArgsType, TESModelDB::TESQueuedHandles, QueuedFile, BSTSmartPointer, Function1aa120, IO_TASK_PRIORITY: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_194880.h"
#include "bssystem/BSQueuedResourceCollection_194880.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"
#include "skyrim_shared/forms/TESModel_1939e0.h"

std::uint32_t Function1aa120(TESBoundObject* a_object);  // callee at 0x1aa120; guess: the detail multiplier for the kind of object

namespace AnimationSystemUtils
{
    // Models that are queued together with their animations.
    class TESModelAndAnimationHandles : public TESModelDB::TESQueuedHandles
    {
    public:
        TESModelAndAnimationHandles(std::uint32_t a_priority, QueuedFile* a_parent) :
            TESModelDB::TESQueuedHandles(a_priority, a_parent), unk88(nullptr), unk90(nullptr)
        {
        }
        ~TESModelAndAnimationHandles() override;

        void* unk88;  // 88
        void* unk90;  // 90
    };
    static_assert(sizeof(TESModelAndAnimationHandles) == 0x98, "TESModelAndAnimationHandles size");
}

// Resources that one load brings in together; the load starts when the collection goes out of scope.
template <class Handles>
class BSAutoQueuedResourceCollection
{
public:
    BSAutoQueuedResourceCollection(std::uint32_t a_priority, QueuedFile* a_parent) : parent(a_parent), priority(a_priority) {}
    virtual ~BSAutoQueuedResourceCollection()
    {
        if (collection) {
            collection->BeginProcessing();
        }
    }

    // The load, made when one is first needed.
    BSTSmartPointer<Handles, BSTSmartPointerGamebryoRefCount>& GetCollection()
    {
        if (!collection) {
            collection.Set(new Handles(priority, parent));
        }
        return collection;
    }

    BSTSmartPointer<Handles, BSTSmartPointerGamebryoRefCount> collection;  // 08
    QueuedFile*        parent;      // 10
    std::uint32_t      priority;    // 18
};

// The part of a form that names the resources to load ahead of use.
class BGSPreloadable : public BaseFormComponent
{
public:
    ~BGSPreloadable() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void QueuePreloads(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& a_files, IO_TASK_PRIORITY a_priority, QueuedFile* a_parent);  // 04
};

class TESBoundObject : public TESForm
{
public:
    std::uint16_t boundData[6];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESEnchantableForm : public BaseFormComponent
{
public:
    void*         formEnchanting;       // 08
    std::uint16_t castingType;          // 10
    std::uint16_t amountofEnchantment;  // 12
};
static_assert(sizeof(TESEnchantableForm) == 0x18, "TESEnchantableForm size");

// Partial view: the bases up to the preloadable one.
class BGSExplosion : public TESBoundObject, public TESFullName, public TESModel, public TESEnchantableForm, public BGSPreloadable
{
};

// Partial view: the bases up to the preloadable one.
class BGSDebris : public TESForm, public BGSPreloadable
{
};

class TESModelTextureSwap : public TESModel
{
};

struct DestructibleObjectStage
{
    std::uint8_t         modelDamageStage;     // 00
    std::uint8_t         healthPercentage;     // 01
    std::uint8_t         flags;                // 02
    std::uint32_t        selfDamagePerSecond;  // 04
    BGSExplosion*        explosion;            // 08
    BGSDebris*           debris;               // 10
    std::uint32_t        debrisCount;          // 18
    std::uint32_t        unk1C;                // 1C
    TESModelTextureSwap* replacementModel;     // 20
};
static_assert(sizeof(DestructibleObjectStage) == 0x28, "DestructibleObjectStage size");

struct DestructibleObjectData
{
    std::uint32_t             health;     // 00
    std::uint8_t              numStages;  // 04
    std::uint8_t              flags;      // 05
    std::uint16_t             unk06;      // 06
    DestructibleObjectStage** stages;     // 08
};
