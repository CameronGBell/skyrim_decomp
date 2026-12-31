// Source exposure: mixed (pinned image listing and CrashLogger PDB layouts, community declarations, sibling sources and RTTI via the included headers).
// Code origin: original reconstruction using the existing form and player layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESActorBaseData, TESFaction, PlayerCharacter: STANDIN EXE_RTTI
// fldobjectReference: CRASHLOGGER_PDB(59818@2026.10.24); from TESObjectREFR at offset 0x40
// GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FromForm, a_candidate, HasOwnerAccess, Function1dd650, Function3a4e80, Function75b060, g_player3230778, a_actor, a_cellOwner, a_rank, a_memberOf, a_player, ownerFaction, npc, result, kPlayerBaseID, kNPC, kFaction, baseData, unk20, unk020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectCELL_2bbc80.h"

class TESFaction : public TESForm
{
public:
    // Return the faction only for a faction form. The caller has checked the pointer.
    static TESFaction* FromForm(TESForm* a_candidate)
    {
        TESFaction* ownerFaction = nullptr;
        if (a_candidate->formType == kFaction) {
            ownerFaction = static_cast<TESFaction*>(a_candidate);
        }
        return ownerFaction;
    }
};

class TESActorBaseData
{
public:
    std::int8_t Function1dd650(const TESFaction* a_memberOf, bool a_player) const;
};

class TESNPC : public TESForm
{
public:
    static constexpr unsigned kPlayerBaseID = 7;
    int Function3a4e80(TESNPC* a_cellOwner) const;
    // Only the actor data at offset 0x30 is used here.
    std::uint8_t unk20[0x10];
    TESActorBaseData baseData;
};

class PlayerCharacter : public TESForm
{
public:
    TESNPC* GetActorBase();
    int Function75b060(TESFaction* a_memberOf) const;
    std::uint8_t unk020[0x20];
    TESNPC* fldobjectReference;
};
extern PlayerCharacter* g_player3230778;
