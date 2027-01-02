// Source exposure: mixed (the pinned image listing and its registered setting texts; community declarations; the FNV sibling; merged units of this project).
// Code origin: original declarations; the classes are in the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// fVATSDOFRange, fVATSDOFStrengthCap, fVATSDOFSwitchSeconds: OBSERVED; the names under which the pinned image registers the settings at these addresses; the FNV sibling has settings of the same names
// g_frameTime3275608: GUESS(low); as the merged header skyrim/ai/ActorUpdater_7839c0.h names it, which has its own VATS and so cannot be included here
// PlayerCharacter, Actor, VATS, Setting, ImageSpaceModifierInstanceDOF: from the included headers, labelled there
#pragma once

#include "PlayerCharacter_7756b0.h"
#include "../world/ImageSpaceModifierInstanceDOF_2a4720.h"

extern Setting fVATSDOFSwitchSeconds;  // rva: 0x20a53d0
extern Setting fVATSDOFStrengthCap;    // rva: 0x20a53e8
extern Setting fVATSDOFRange;          // rva: 0x20a5400

extern float g_frameTime3275608;  // data at 0x3275608; the seconds since the last frame
