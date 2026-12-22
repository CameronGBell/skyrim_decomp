// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26c0f0 TESEffectShader::sub_140217420
// Adapted bodies: none.
#include "TESEffectShader_26c0f0.h"

// Create a default shader state and populate it while holding its first reference.
TESEffectShaderState* TESEffectShader::sub_140217420(void* source, void* target, void* effect, void* options)
{
    TESEffectShaderScope scope;
    auto* state = new TESEffectShaderState;
// NOTE: The caller assumes allocation succeeds and takes a reference unconditionally.
// Acquire the initial shared reference.
    _InterlockedIncrement(&state->references);
    populate(state, source, target, effect, options);
    return state;
}
