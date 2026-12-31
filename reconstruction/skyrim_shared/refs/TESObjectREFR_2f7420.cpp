// Source exposure: mixed (the pinned image listing; through the included headers, the public Fallout 4 sibling decompilation, sibling sources, community headers, the executable's RTTI and CrashLogger PDB names).
// Code origin: adapted from the merged unit skyrim_shared/refs/TESObjectREFR_36d190.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140422180.cpp:150
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f7420 TESObjectREFR::ApplyEffectShader
// CI hash: 0x2f7420 ?ApplyEffectShader@TESObjectREFR@@QEAAXPEAVTESEffectShader@@MPEAV1@_N2PEAVNiAVObject@@2@Z
// Adapted bodies: the three constructors follow the constructor of OwnedController in TESObjectREFR_36d190.h, which names its sibling body; TESObjectREFR::ApplyEffectShader follows TESObjectREFR::ApplyArtObject (0x36d190), which follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESObjectREFR_2f7420.h"

// Belongs to no reference and faces none.
inline OwnedController::OwnedController() :
    hTarget(0), pShader(nullptr), pArt(nullptr), hFacingTarget(g_invalidHandle219e55c)
{
}

// NOTE: original: both handles start with a value although the setters give them another, as in the constructor for an art object.
inline OwnedController::OwnedController(TESObjectREFR* a_target, TESEffectShader* a_shader, TESObjectREFR* a_facingTarget, NiAVObject* a_attachRoot) :
    hTarget(0), pShader(a_shader), pArt(nullptr), hFacingTarget(g_invalidHandle219e55c), spAttachRootOverride(a_attachRoot)
{
    SetFacingTarget(a_facingTarget);
    SetTarget(a_target);
}

// Does not turn with the camera.
inline OwnedCameraEffectController::OwnedCameraEffectController() : bInheritRotation(false)
{
}

// Makes the controller for the wanted kind of attachment and hands it to a new shader effect.
// BUG: with a_attachToCamera the controller is made without the shader, which is used only in the other case, and a_inheritRotation is never used.
void TESObjectREFR::ApplyEffectShader(TESEffectShader* a_effectShader, float a_duration, TESObjectREFR* a_facingRef, bool a_attachToCamera, bool a_inheritRotation,
    NiAVObject* a_attachNode, bool a_interfaceEffect)
{
    ReferenceEffectController* controller;
    if (a_attachToCamera) {
        controller = new OwnedCameraEffectController();
    } else {
        controller = new OwnedController(this, a_effectShader, a_facingRef, a_attachNode);
    }
    ShaderReferenceEffect* const effect = new ShaderReferenceEffect(controller);
    effect->InitializeTransientHitEffect(a_duration, a_interfaceEffect);
}
