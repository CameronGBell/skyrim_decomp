// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the action data classes are included from bsscript/ConsoleFunctions_376450.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6d70b0, GetDefaultAction154440, kDefaultAction3F, a_actor, a_id, action: GUESS(low)
// TESObjectREFR, BGSAction, TESActionData: from the included header, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "../../bsscript/ConsoleFunctions_376450.h"

// The slot of the default object that holds the action.
constexpr std::uint32_t kDefaultAction3F = 0x3F;

BGSAction* GetDefaultAction154440(std::uint32_t a_id);  // callee at 0x154440, declared only

void Function6d70b0(TESObjectREFR* a_actor);  // compared: 0x6d70b0
