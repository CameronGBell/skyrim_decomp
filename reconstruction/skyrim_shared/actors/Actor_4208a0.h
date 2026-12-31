// Source exposure: mixed (CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// fMoveWeightMax, fMoveWeightMin, fMoveEncumEffect, fMoveEncumEffectNoWeapon, a_weaponDrawn: GUESS(low); setting names as the image's setting table spells them
// Actor: EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// Actor::GetMovementWeightEffect: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

extern float fMoveWeightMax;
extern float fMoveWeightMin;
extern float fMoveEncumEffect;
extern float fMoveEncumEffectNoWeapon;
