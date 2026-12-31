// Source exposure: mixed (community headers; the pinned image listing; and through TESObjectREFR_1d9d90.h, skyrim_shared/world/TESWorldSpace_30e510.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Actor::Function6a6490, Actor::Function6a6330, kCell, kWorldSpace, a_arg1, a_arg2, a_location, a_arg4, a_arg5: GUESS(low)
// Actor::GetMount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cell, worldSpace, mount, context: GUESS(low)
// Actor, TESForm, TESObjectCELL, NiPointer, parentCell, formType: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
// TESWorldSpace: from skyrim_shared/world/TESWorldSpace_30e510.h, labelled there
// Adapted bodies: none known.
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectREFR_1d9d90.h"
#include "../world/TESWorldSpace_30e510.h"

// guess: the form types of a cell and of a world space.
constexpr std::uint8_t kCell = 0x3C;
constexpr std::uint8_t kWorldSpace = 0x47;
