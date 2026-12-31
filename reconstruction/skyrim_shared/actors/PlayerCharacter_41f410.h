// Source exposure: mixed (CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// fWeaponBashSkillUseMult, fWeaponBashSkillUseBase, fShieldBashSkillUseMult, fShieldBashSkillUseBase, a_shieldBash: GUESS(low); setting names as the image's setting table spells them
// PlayerCharacter::GetBashExperience: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

extern float fShieldBashSkillUseMult;
extern float fWeaponBashSkillUseMult;
extern float fShieldBashSkillUseBase;
extern float fWeaponBashSkillUseBase;
