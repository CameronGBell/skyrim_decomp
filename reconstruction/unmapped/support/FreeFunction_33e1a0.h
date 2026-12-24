// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: stamped as a twin of 0x33e100 (unmapped/support/FreeFunction_33e100.cpp, pull request 3682); it reports another total.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script_tls_0x600: STANDIN GUESS(low); spelling of skyrim_shared/conditions/Script.h
// TESObjectREFR, Actor, Actor::Function67ea40, TESFaction, PlayerCharacter, PlayerCharacter::GetCrimeGoldThirdValue759540: declared and labelled in the included merged headers
// Function33e1a0, g_31dfb70, g_player3230778, k_1839750, a_thisObj, a_param1, a_param2, a_result: GUESS(low)
#pragma once

#include "../../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../../skyrim_shared/actors/PlayerCharacter_759540.h"
#include "FreeFunction_33cbb0.h"

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern PlayerCharacter* g_player3230778;
extern const char k_1839750[];

bool Function33e1a0(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x33e1a0
