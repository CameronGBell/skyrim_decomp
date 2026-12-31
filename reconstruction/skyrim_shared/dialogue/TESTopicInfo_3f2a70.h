// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// TESTopicInfo, TESTopic, TESObjectREFR, TESCondition, ConditionCheckParams, members: GUESS(low) STANDIN
// Function3f2a70, IsTrue: GUESS(low) STANDIN
// Observed offsets: formFlags 0x10, parentTopic 0x20, objConditions 0x30, saidOnce 0x3a, dataFlags 0x3c, ownerQuest 0x40, targetConditions 0x108, paramsTarget 0x10
#pragma once

#include <cstddef>
#include <cstdint>

struct ConditionCheckParams;

class TESCondition
{
public:
    bool IsTrue(ConditionCheckParams* a_params) const;
};

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x108];
    TESCondition objConditions;
};
static_assert(offsetof(TESObjectREFR, objConditions) == 0x108, "observed targetConditions offset");

struct ConditionCheckParams
{
    ConditionCheckParams(TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef, void* a_quest);

    std::uint8_t unk00[0x10];
    TESObjectREFR* target;
    std::uint8_t unk18[0x28];
};
static_assert(offsetof(ConditionCheckParams, target) == 0x10, "observed paramsTarget offset");
static_assert(sizeof(ConditionCheckParams) == 0x40, "observed params size");

class TESTopic
{
public:
    std::uint8_t unk00[0x40];
    void* ownerQuest;
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "observed ownerQuest offset");

class TESTopicInfo
{
public:
    bool Function3f2a70(TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef) const;

    std::uint8_t unk00[0x10];
    std::uint32_t formFlags;
    std::uint8_t unk14[0x0C];
    TESTopic* parentTopic;
    std::uint8_t unk28[0x08];
    TESCondition objConditions;
    std::uint8_t unk31[0x09];
    bool saidOnce;
    std::uint16_t dataFlags;
    std::uint8_t unk3E[0x0A];
};
static_assert(offsetof(TESTopicInfo, formFlags) == 0x10, "observed formFlags offset");
static_assert(offsetof(TESTopicInfo, parentTopic) == 0x20, "observed parentTopic offset");
static_assert(offsetof(TESTopicInfo, objConditions) == 0x30, "observed objConditions offset");
static_assert(offsetof(TESTopicInfo, saidOnce) == 0x3A, "observed saidOnce offset");
static_assert(offsetof(TESTopicInfo, dataFlags) == 0x3C, "observed dataFlags offset");
static_assert(sizeof(TESTopicInfo) == 0x48, "TESTopicInfo size");
