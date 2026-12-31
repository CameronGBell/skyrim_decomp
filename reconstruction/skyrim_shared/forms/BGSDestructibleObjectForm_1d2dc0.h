// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::GetFormEditorID, TESForm::formType, FormType::NPC, BaseFormComponent, TESFile: declared and labelled in the included TESForm.h and BaseFormComponent.h
// BGSDestructibleObjectForm, BGSDestructibleObjectForm::data, DestructibleObjectData, DestructibleObjectData::health, DestructibleObjectData::numStages, DestructibleObjectData::flags, DestructibleObjectData::stages, DestructibleObjectData::replacementModelRefCount, DestructibleObjectData::preloadedReplacementModels: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DestructibleObjectStage, DestructibleObjectStage::explosion, DestructibleObjectStage::debris, DestructibleObjectStage::debrisCount, DestructibleObjectStage::replacementModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC, TESActorBase, TESBoundObject, TESBoundAnimObject, TESActorBaseData, TESContainer, TESSpellList, TESAIForm, TESFullName, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValue, ActorValue::kHealth, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSExplosion, BGSDebris, TESForm, TESNPC: EXE_RTTI; the cast's type descriptors and the base list
// GetFile_1e5ae0, AddCompileIndex_1e6d00, LookupByID_1e5860: CRASHLOGGER_PDB(59818@2026.10.24); TESForm::GetFile, TESForm::AddCompileIndex and TESForm::LookupFormById, declared here by address
// BGSDestructibleObjectForm::Function1d2dc0, TESModelTextureSwap::Function1ed110, g_editorIDQueryBusy21a3788, DestructibleObjectStage::unk00, TESBoundObject::unk20, TESActorBaseData::unk08, TESContainer::unk08, TESSpellList::unk08, TESAIForm::unk08, TESFullName::unk08, QueuedFile: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm.h"

TESFile* GetFile_1e5ae0(TESForm* form, std::int32_t index);
void     AddCompileIndex_1e6d00(std::uint32_t* formID, TESFile* file);
TESForm* LookupByID_1e5860(std::uint32_t formID);

// Set while an editor id is being read, so a nested read does not recurse.
extern bool g_editorIDQueryBusy21a3788;

class BGSExplosion : public TESForm
{
};

class BGSDebris : public TESForm
{
};

class TESModelTextureSwap
{
public:
    // Resolves the loaded form ids of the swap list through the owner form (a unit of its own).
    void Function1ed110(TESForm* owner);
};

enum class ActorValue : std::uint32_t
{
    kHealth = 24
};

class ActorValueOwner
{
public:
    // 00
    virtual ~ActorValueOwner();
    // 01
    virtual float GetActorValue(ActorValue value);
};

// The base components ahead of ActorValueOwner in an actor base form; their storage is not read here.
class TESBoundObject : public TESForm
{
public:
    // 20
    std::uint16_t unk20[0x8];
};
static_assert(sizeof(TESBoundObject) == 0x30, "bound object size");

class TESBoundAnimObject : public TESBoundObject
{
};

class TESActorBaseData : public BaseFormComponent
{
public:
    // 08
    std::uint64_t unk08[0xA];
};
static_assert(sizeof(TESActorBaseData) == 0x58, "actor base data size");

class TESContainer : public BaseFormComponent
{
public:
    // 08
    std::uint64_t unk08[0x2];
};
static_assert(sizeof(TESContainer) == 0x18, "container size");

class TESSpellList : public BaseFormComponent
{
public:
    // 08
    void* unk08;
};
static_assert(sizeof(TESSpellList) == 0x10, "spell list size");

class TESAIForm : public BaseFormComponent
{
public:
    // 08
    std::uint64_t unk08[0x4];
};
static_assert(sizeof(TESAIForm) == 0x28, "AI form size");

class TESFullName : public BaseFormComponent
{
public:
    // 08
    void* unk08;
};
static_assert(sizeof(TESFullName) == 0x10, "full name size");

// ActorValueOwner sits at 0xE8 in this base list.
class TESActorBase : public TESBoundAnimObject, public TESActorBaseData, public TESContainer, public TESSpellList, public TESAIForm, public TESFullName, public ActorValueOwner
{
};

class TESNPC : public TESActorBase
{
};

struct DestructibleObjectStage
{
    // 00
    std::uint64_t        unk00;
    // 08
    BGSExplosion*        explosion;
    // 10
    BGSDebris*           debris;
    // 18
    std::int32_t         debrisCount;
    // 20
    TESModelTextureSwap* replacementModel;
};
static_assert(sizeof(DestructibleObjectStage) == 0x28, "stage size");

class QueuedFile;

struct DestructibleObjectData
{
    // 00
    std::int32_t              health;
    // 04
    std::uint8_t              numStages;
    // 05
    std::uint8_t              flags;
    // 08
    DestructibleObjectStage** stages;
    // 10
    std::int32_t              replacementModelRefCount;
    // 18
    QueuedFile*               preloadedReplacementModels;
};
static_assert(sizeof(DestructibleObjectData) == 0x20, "data size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void Function1d2dc0(TESForm* owner);

    // 08
    DestructibleObjectData* data;
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "component size");
