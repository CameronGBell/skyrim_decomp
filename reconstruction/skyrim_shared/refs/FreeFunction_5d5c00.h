// Source exposure: mixed (the pinned image listing; community headers; names taken from merged units of this project; the public Fallout 4 sibling decompilation, and through it a name of the Fallout 4 symbol file; through Actor_6d4650.h, CrashLogger PDB names, sibling sources and names of symbol files).
// Code origin: original reconstruction from the pinned image listing; names as labelled here and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESShout, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// PlayerCharacter::Function758480, g_player3230778, Function6d9250, Function5d5c00: GUESS(low)
// a_shout, a_actor, a_form: GUESS(low)
#pragma once

#include "skyrim_shared/actors/Actor_6d4650.h"

// A shout; only its place among the forms is needed.
class TESShout : public TESForm
{
};

// The player's actor.
class PlayerCharacter : public Actor
{
public:
    bool Function758480(TESShout* a_shout);  // callee at 0x758480

    // PlayerCharacter::SetPlayerStartSpells: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) SYMBOLS(fo4-pdb); the sibling names the symbol file as its source
    void SetPlayerStartSpells();  // compared: 0x7543b0
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778, the player singleton

std::int32_t Function6d9250(Actor* a_actor);  // callee at 0x6d9250; a member of Actor in its own unit

bool Function5d5c00(TESForm* a_form);  // compared: 0x5d5c00
