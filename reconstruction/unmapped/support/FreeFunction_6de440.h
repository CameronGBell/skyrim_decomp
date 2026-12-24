// Source exposure: mixed (community declarations, partly through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kCanDualWield, kWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function6de440, actor, form, slot: GUESS(low)
#pragma once

#include "../../skyrim_shared/actors/Actor_6740b0.h"
#include "../../skyrim_shared/world/BGSDefaultObjectManager.h"

// Bit of the race's flag word that lets an actor hold a weapon in each hand.
constexpr std::uint32_t kCanDualWield = 30;

constexpr FormType kWeapon = static_cast<FormType>(41);

bool Function6de440(void*, const Actor* actor, const TESForm* form, const BGSEquipSlot* slot);  // compared: 0x6de440
