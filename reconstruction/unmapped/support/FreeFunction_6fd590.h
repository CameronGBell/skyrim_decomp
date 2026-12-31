// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
// Function6fd590, FormBase_6fd590, Actor_6fd590, ActorSmartPtr_6fd590, PackageEvent_6fd590, PackageEventSource_6fd590, EventSourceHolder_6fd590, GetEventSourceHolder_6fd590, IdleForm_6fd590, Topic_6fd590, Package_6fd590, HighProcessData_6fd590, AIProcess_6fd590: GUESS(low)
// MiddleHighData_6fd590, flag314, middleHigh08, high10, idle78, unk80, idleB8, formID14, actor00, packageID08, eventType0C, packageEventSource948, field20, GetTopic, SayTopic, Function727020, UpdateState139: GUESS(low)
// CreateRefHandle, SendEvent, SetupSpecialIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateCachedValueData_1405ED420: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has this name, number included, for 0x692580, there as a member of Character
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandle_2e7400.h"

class FormBase_6fd590
{
public:
    virtual ~FormBase_6fd590();

    std::uint64_t unk08;
    std::uint32_t unk10;
    std::uint32_t formID14;
    std::uint64_t unk18;
};
static_assert(sizeof(FormBase_6fd590) == 0x20, "FormBase_6fd590 size");
static_assert(offsetof(FormBase_6fd590, formID14) == 0x14, "FormBase_6fd590::formID14 offset");

class Actor_6fd590 : public FormBase_6fd590, public BSHandleRefObject
{
public:
    ~Actor_6fd590() override;

    BSPointerHandle<Actor_6fd590>& CreateRefHandle(BSPointerHandle<Actor_6fd590>& a_out);
    void                           UpdateCachedValueData_1405ED420();  // callee at 0x692580
};
static_assert(offsetof(Actor_6fd590, refCount) == 0x28, "Actor_6fd590::refCount offset");

using ActorSmartPtr_6fd590 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_6fd590>>;

struct PackageEvent_6fd590
{
    NiPointer<Actor_6fd590> actor00;
    std::uint32_t           packageID08;
    std::uint32_t           eventType0C;
};
static_assert(sizeof(PackageEvent_6fd590) == 0x10, "PackageEvent_6fd590 size");

struct PackageEventSource_6fd590
{
    void SendEvent(const PackageEvent_6fd590* a_event);
};

struct EventSourceHolder_6fd590
{
    std::uint8_t              unk000[0x948];
    PackageEventSource_6fd590 packageEventSource948;
};
static_assert(offsetof(EventSourceHolder_6fd590, packageEventSource948) == 0x948,
    "EventSourceHolder_6fd590::packageEventSource948 offset");

EventSourceHolder_6fd590* GetEventSourceHolder_6fd590();

struct IdleForm_6fd590;

struct Topic_6fd590
{
    std::uint8_t unk00[0x20];
    void*        field20;
};
static_assert(offsetof(Topic_6fd590, field20) == 0x20, "Topic_6fd590::field20 offset");

class Package_6fd590 : public FormBase_6fd590
{
public:
    ~Package_6fd590() override;

    Topic_6fd590* GetTopic(Actor_6fd590* a_actor);

    std::uint8_t     unk20[0x58];
    IdleForm_6fd590* idle78;
    std::uint8_t     unk80[0x38];
    IdleForm_6fd590* idleB8;
};
static_assert(offsetof(Package_6fd590, idle78) == 0x78, "Package_6fd590::idle78 offset");
static_assert(offsetof(Package_6fd590, idleB8) == 0xB8, "Package_6fd590::idleB8 offset");

struct HighProcessData_6fd590;

struct MiddleHighData_6fd590
{
    std::uint8_t unk000[0x314];
    bool         flag314;
};
static_assert(offsetof(MiddleHighData_6fd590, flag314) == 0x314, "MiddleHighData_6fd590::flag314 offset");

struct AIProcess_6fd590
{
    bool SetupSpecialIdle(Actor_6fd590* a_actor, std::uint32_t a_flags, IdleForm_6fd590* a_idle, bool a_arg4,
        bool a_arg5, void* a_arg6);
    void SayTopic(Actor_6fd590* a_actor, void* a_info, Topic_6fd590* a_topic, bool a_arg4, bool a_arg5, bool a_arg6,
        bool a_arg7);
    void Function727020(bool a_hasHigh);                                                  // callee at 0x727020
    void UpdateState139(Actor_6fd590* a_actor, Package_6fd590* a_package);                // callee at 0x6eaa30

    std::uint8_t            unk00[0x08];
    MiddleHighData_6fd590*  middleHigh08;
    HighProcessData_6fd590* high10;
};
static_assert(offsetof(AIProcess_6fd590, high10) == 0x10, "AIProcess_6fd590::high10 offset");

void Function6fd590(AIProcess_6fd590* a_process, Actor_6fd590* a_actor, Package_6fd590* a_package);  // compared: 0x6fd590
