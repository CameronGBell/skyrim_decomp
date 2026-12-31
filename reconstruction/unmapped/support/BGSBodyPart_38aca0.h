// Source exposure: mixed (community headers; this project's units for 0x262530 and 0x28d7f0; sibling sources through those units; the pinned image listing).
// Code origin: QueueModels is adapted from TESObjectWEAP_28d7f0::QueueModelsImpl of the merged TESObjectWEAP_28d7f0.cpp; the classes are written from the community headers and the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:747 (BGSExplosion::QueueModelsImpl there; reached through BGSHazard_262530.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBodyPart_38aca0, BodyPartData_38aca0, BGSDebris_38aca0, BGSExplosion_38aca0, ModelMember_38aca0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); views of BGSBodyPart, its PART_DATA, BGSDebris, BGSExplosion and TESModel
// nodeName, targetName, hitReactionVariablePrefix, partName, goreObjectName, explosionSpecialDebris, poseMatching, data, damageMult, flags, type, healthPercent, actorValue, toHitChance, explosionChance, explosionGenericDebrisCount, explosionGenericDebris, explosion, trackingMaxAngle, explosionGenericDebrisScale, dismemberGenericDebrisCount, dismemberGenericDebris, dismemberExplosion, dismemberGenericDebrisScale, goreTranslate, goreRotate, dismemberImpactDataSet, explosionImpactDataSet, dismemberDecalCount, explosionDecalCount, explosionSpecialDebrisScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueueModels: GUESS(low)
// arQueued, aePriority, apParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QLength, arString: GUESS(low); the names that main declares for this function; external
// BSFixedString, TESForm, TESBoundObject, TESFullName, TESModel, TESEnchantableForm, InitializeDataComponent, ClearDataComponent, BGSPreloadable, TESImageSpaceModifiableForm, BGSImpactDataSet, BSAutoQueuedResourceCollection, TESModelDB, TESQueuedHandles, QueuedFile, QueueModelsImpl: from the included header, labelled there
// BSModelDB, DBTraits, ArgsType, AddRequest: from bssystem/BSQueuedResourceCollection_194880.h, labelled there
// model: from skyrim_shared/forms/TESBoundObject_262530.h, labelled there
#pragma once

#include "skyrim_shared/forms/BGSHazard_262530.h"

#include <cstddef>
#include <cstdint>

// The length of the text. main declares the same function in a header whose other declarations clash with the included one.
std::uint32_t QLength(const BSFixedString& arString);  // callee at 0xeb1380

// The debris a body part leaves behind.
class BGSDebris_38aca0 : public TESForm, public BGSPreloadable
{
};

// An explosion, with the bases in the order of that source.
class BGSExplosion_38aca0 :
    public TESBoundObject,              // 00
    public TESFullName,                 // 30
    public TESModel,                    // 40
    public TESEnchantableForm,          // 68
    public BGSPreloadable,              // 80
    public TESImageSpaceModifiableForm  // 88
{
};

// A model that is a member of another class. guess: the included TESModel declares these functions as open, and the member here needs them.
class ModelMember_38aca0 : public TESModel
{
public:
    void InitializeDataComponent() override;  // 01, declared only
    void ClearDataComponent() override;       // 02, declared only
};

// What happens to a body part that is hit.
struct BodyPartData_38aca0
{
    float                damageMult;                   // 00
    std::uint8_t         flags;                        // 04
    std::uint8_t         type;                         // 05
    std::int8_t          healthPercent;                // 06
    std::uint8_t         actorValue;                   // 07
    std::int8_t          toHitChance;                  // 08
    std::int8_t          explosionChance;              // 09
    std::int8_t          explosionGenericDebrisCount;  // 0A
    BGSDebris_38aca0*    explosionGenericDebris;       // 10
    BGSExplosion_38aca0* explosion;                    // 18
    float                trackingMaxAngle;             // 20
    float                explosionGenericDebrisScale;  // 24
    std::int8_t          dismemberGenericDebrisCount;  // 28
    BGSDebris_38aca0*    dismemberGenericDebris;       // 30
    BGSExplosion_38aca0* dismemberExplosion;           // 38
    float                dismemberGenericDebrisScale;  // 40
    float                goreTranslate[3];             // 44
    float                goreRotate[3];                // 50
    BGSImpactDataSet*    dismemberImpactDataSet;       // 60
    BGSImpactDataSet*    explosionImpactDataSet;       // 68
    std::int8_t          dismemberDecalCount;          // 70
    std::int8_t          explosionDecalCount;          // 71
    float                explosionSpecialDebrisScale;  // 74
};
static_assert(sizeof(BodyPartData_38aca0) == 0x78, "BodyPartData_38aca0 size");

// One part of a body that can be hit and come off.
class BGSBodyPart_38aca0
{
public:
    // Queues the model of the special debris, if it has a name, and the models of the debris, explosions and impact data sets.
    void QueueModels(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent);

    BSFixedString       nodeName;                   // 00
    BSFixedString       targetName;                 // 08
    BSFixedString       hitReactionVariablePrefix;  // 10
    BSFixedString       partName;                   // 18
    BSFixedString       goreObjectName;             // 20
    ModelMember_38aca0  explosionSpecialDebris;     // 28
    ModelMember_38aca0  poseMatching;               // 50; CommonLibSSE-NG types it TESModelPSA, here it has the stand-in for TESModel
    BodyPartData_38aca0 data;                       // 78
};
static_assert(offsetof(BGSBodyPart_38aca0, explosionSpecialDebris) == 0x28, "BGSBodyPart_38aca0::explosionSpecialDebris offset");
static_assert(offsetof(BGSBodyPart_38aca0, poseMatching) == 0x50, "BGSBodyPart_38aca0::poseMatching offset");
static_assert(offsetof(BGSBodyPart_38aca0, data) == 0x78, "BGSBodyPart_38aca0::data offset");
