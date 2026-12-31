// Source exposure: mixed (the pinned image listing, Fallout 4 sibling symbol file, CrashLogger PDB names, RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// g_lowHealthIModEnabled, g_lowHealthThreshold, g_lowHealthActive, g_lowHealthIntensity, g_lowHealthIntensityDefault: GUESS(low)
// PlayerCharacter::UpdateLowHealthIMod: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

extern bool g_lowHealthIModEnabled;
extern float g_lowHealthThreshold;
extern bool g_lowHealthActive;
extern float g_lowHealthIntensity;
extern const float g_lowHealthIntensityDefault;
