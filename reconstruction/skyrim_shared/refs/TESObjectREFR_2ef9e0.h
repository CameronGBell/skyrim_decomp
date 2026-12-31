// Source exposure: mixed (community headers; CrashLogger PDB names through the included header; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps are those of the merged skyrim_shared/refs/TESObjectREFR_2efc00.cpp, which takes a held object off.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_2ef9e0: GUESS(low) STANDIN; the merged reference view with one more function
// TESObjectREFR_2ef9e0::Function2ef9e0: GUESS(low); the name the merged skyrim_shared/actors/Actor_67a7e0.h gives this address
// DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24); a member of ActorState there, a free function here, as in the merged skyrim/ai/Actor_6c4620.h
// Function21b110, Function6f6cd0, kMoveModeBit10, a_object, a_leftHand, a_biped, a_process, a_actor, a_state, a_bits, biped, lock, actor: GUESS(low)
// TESObjectREFR, Actor, ActorState, AIProcess, BipedAnim, BSTSmartPointer, AcousticSpaceLock, g_actor31df300: from TESObjectREFR_2efc00.h and the headers it includes, labelled there
#pragma once

#include "TESObjectREFR_2efc00.h"

// guess: the movement mode in which nothing is shown in the hands.
constexpr std::uint16_t kMoveModeBit10 = 1 << 10;

bool DoGetMoveModeBits(const ActorState* a_state, std::uint16_t a_bits);                    // callee at 0x6e1530
void Function21b110(BipedAnim* a_biped, TESBoundObject* a_object, bool a_leftHand);  // callee at 0x21b110, guess: shows an object in one hand
void Function6f6cd0(AIProcess* a_process, Actor* a_actor);                              // callee at 0x6f6cd0

class TESObjectREFR_2ef9e0 : public TESObjectREFR
{
public:
    void Function2ef9e0(TESBoundObject* a_object, bool a_leftHand);  // compared: 0x2ef9e0
};
