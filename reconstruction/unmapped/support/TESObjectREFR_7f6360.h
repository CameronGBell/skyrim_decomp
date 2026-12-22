// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
// RefTopicOwner, RefTopicData, RefDialogueState, RefActorProcess, RefActor, RefDialogueManager, gRefDialogueManager, ApplyTopicState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefTopicOwner
{
    std::uint8_t unk00[0xC0];
    std::uint32_t valueC0;
};
static_assert(offsetof(RefTopicOwner, valueC0) == 0xC0, "valueC0 offset");

struct RefTopicData
{
    RefTopicOwner* GetOwner() const { return owner40; }
    void* GetInfo() const { return info1B8; }

    std::uint8_t unk00[0x40];
    RefTopicOwner* owner40;
    std::uint8_t unk48[0x170];
    void* info1B8;
};
static_assert(offsetof(RefTopicData, owner40) == 0x40, "owner40 offset");
static_assert(offsetof(RefTopicData, info1B8) == 0x1B8, "info1B8 offset");

struct RefDialogueState
{
    bool HasOwner(const RefTopicData* topic) const { return owner28 == topic->owner40; }
    bool HasInfo(const RefTopicData* topic) const { return info30 == topic->info1B8; }

    bool flag00;
    std::uint8_t unk01;
    bool flag02;
    std::uint8_t unk03;
    float timer04;
    std::uint32_t value08;
    std::uint8_t unk0C[0x1C];
    RefTopicOwner* owner28;
    void* info30;
};
static_assert(offsetof(RefDialogueState, flag02) == 0x02, "flag02 offset");
static_assert(offsetof(RefDialogueState, timer04) == 0x04, "timer04 offset");
static_assert(offsetof(RefDialogueState, value08) == 0x08, "value08 offset");
static_assert(offsetof(RefDialogueState, owner28) == 0x28, "owner28 offset");
static_assert(offsetof(RefDialogueState, info30) == 0x30, "info30 offset");

class TESObjectREFR;

class RefActorProcess
{
public:
    RefDialogueState* GetDialogueState();
    void ClearDialogueState();
    void SetupDialogueState(RefTopicData* topic, TESObjectREFR* ref);
};

class RefDialogueManager
{
public:
    void HandleNonActorTopic(RefTopicData* topic, TESObjectREFR* ref);
};

extern RefDialogueManager* gRefDialogueManager;

class TESObjectREFR
{
public:
    static void ApplyTopicState(TESObjectREFR* ref, RefTopicData* topic);

    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
    std::uint8_t unk1B[0xDD];
    RefActorProcess* process;
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "formType offset");
static_assert(offsetof(TESObjectREFR, process) == 0xF8, "process offset");
