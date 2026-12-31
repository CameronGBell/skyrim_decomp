// Source exposure: mixed (labelled names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderReferenceEffect::Suspend: as slot 37 of ReferenceEffect in ShaderReferenceEffect_5df7a0.h, labelled there
// StopEffectShader26c750, a_shader, a_root, a_shaderData: GUESS(low)
// ReferenceEffect, ShaderReferenceEffect, TargetPointer, RecordFlags: from skyrim_shared/tempeffects/ShaderReferenceEffect_5df7a0.h, labelled there
#pragma once

#include "ShaderReferenceEffect_5df7a0.h"

// guess: takes the shader effect off the object tree. Callee at 0x26c750, merged as TESEffectShader::ClearNodeShader.
void StopEffectShader26c750(TESEffectShader* a_shader, NiAVObject* a_root, BSEffectShaderData* a_shaderData);
