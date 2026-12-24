// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x33e100 (unmapped/support/FreeFunction_33e100.cpp, pull request 3682)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; forward declarations only
// Script_tls_0x600: STANDIN GUESS(low); spelling of skyrim_shared/conditions/Script.h
// TESObjectREFR, Actor, Actor::Function67ea40: declared and labelled in the included merged FreeFunction_33cbb0.h, the same callback for another total
// Function33e060, Function_7593c0, g_31dfb70, g_player3230778, k_18396e8, a_player, a_faction, a_thisObj, a_param1, a_param2, a_result: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim/interface/ConsoleLog_90f1b0.h"
#include "FreeFunction_33cbb0.h"

class PlayerCharacter;
class TESFaction;

std::uint32_t Function_7593c0(const PlayerCharacter* a_player, const TESFaction* a_faction);  // callee at 0x7593c0

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern PlayerCharacter* g_player3230778;
extern const char k_18396e8[];

bool Function33e060(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x33e060
