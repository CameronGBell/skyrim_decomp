// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x26a8d0 TESEffectShader::Create
// Adapted bodies: none.
#include "TESEffectShader_26a8d0.h"

// Constructs a new TESEffectShader instance initialized with default shader data and texture slots.
TESEffectShader* TESEffectShader::Create()
{
    return new TESEffectShader();
}
