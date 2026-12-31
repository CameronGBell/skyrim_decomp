// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ClearCachedFactionFightReaction, abAll, PlayerCharacter, GetAssumedIdentity, spIdentity, hAssumedIdentity, ClearAssumedIdentity, apActorMatch: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR, g_invalidHandle219e55c: GUESS(low); names chosen here
// unk<offset>: GUESS(low); names chosen here
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, get: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    // Forgets what the factions around the actor thought of it.
    void ClearCachedFactionFightReaction(bool abAll);  // external: 0x69cf00
};

extern const BSPointerHandle<Actor> g_invalidHandle219e55c;  // external: 0x219e55c

class PlayerCharacter : public Actor
{
public:
    // The actor that others take the player for; null when there is none. The caller gets no reference of its own.
    Actor* GetAssumedIdentity() const
    {
        NiPointer<Actor> spIdentity;
        BSPointerHandleManagerInterface<Actor>::GetSmartPointer(hAssumedIdentity, spIdentity);
        return spIdentity.get();
    }

    // Ends it that others take the player for an actor.
    bool ClearAssumedIdentity(Actor* apActorMatch);  // compared: 0x75b8a0

    std::uint8_t           unk30[0xADC];      // 30
    BSPointerHandle<Actor> hAssumedIdentity;  // B0C
};
static_assert(offsetof(PlayerCharacter, hAssumedIdentity) == 0xB0C, "PlayerCharacter::hAssumedIdentity offset");
