// Source exposure: mixed (the pinned image listing; through ShaderReferenceEffect_5e05e0.h, TESObjectREFR_36d190.h and TESObjectREFR_785fe0.h, labelled there: the public Fallout 4 sibling decompilation, sibling sources, community headers, the executable's RTTI and CrashLogger PDB names).
// Code origin: original (this header only, which brings in the declarations of the unit; the bodies are adapted, as the .cpp says).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_target, a_shader, a_facingTarget, a_attachRoot, a_inheritRotation, effect: GUESS(low)
// TESObjectREFR::ApplyEffectShader, a_effectShader, a_duration, a_facingRef, a_attachToCamera, a_attachNode, a_interfaceEffect, controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OwnedController::OwnedController, OwnedCameraEffectController::OwnedCameraEffectController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// OwnedController, OwnedCameraEffectController, ReferenceEffectController, SetFacingTarget, SetTarget, hTarget, pShader, pArt, hFacingTarget, spAttachRootOverride, bInheritRotation: from skyrim_shared/refs/TESObjectREFR_36d190.h, labelled there
// InitializeTransientHitEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// g_invalidHandle219e55c: from skyrim_shared/refs/BSPointerHandle_4792c0.h, labelled there
// ShaderReferenceEffect, TESEffectShader: from skyrim_shared/tempeffects/ShaderReferenceEffect_5e05e0.h, labelled there
// NiAVObject, TESObjectREFR: from skyrim_shared/refs/TESObjectREFR_785fe0.h, labelled there
#pragma once

#include "../tempeffects/ShaderReferenceEffect_5e05e0.h"
#include "TESObjectREFR_36d190.h"
#include "TESObjectREFR_785fe0.h"
