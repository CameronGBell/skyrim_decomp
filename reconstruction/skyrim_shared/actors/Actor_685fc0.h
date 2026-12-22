// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsOverEncumbered, IsOnMount: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorValueOwner, PlayerCharacter, GetActorValue, HandleEntryPoint, IsGodMode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_playerActor, g_playerSingleton, unk00, avOwner, vslot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner
{
public:
    virtual void  vslot00();
    virtual float GetActorValue(std::uint32_t a_av);  // 01 (0x08)
};

class Actor
{
public:
    bool IsOverEncumbered();
    bool IsOnMount();

    std::uint8_t           unk00[0xB8];  // 00
    ActorValueOwner avOwner;      // B8
};
static_assert(offsetof(Actor, avOwner) == 0xB8, "avOwner offset");

extern Actor* g_playerActor;
extern Actor* g_playerSingleton;

bool IsGodMode();
void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, float* a_out);
