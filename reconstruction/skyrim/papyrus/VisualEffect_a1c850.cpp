// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1c850 papyrus::VisualEffect::Play
// Adapted bodies: none known. The origin check reports TestBit (header) as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0), not opened while drafting; nothing was adapted from those.
#include "VisualEffect_a1c850.h"

// Plays the effect's art object and shader on the target for the given time, facing the given reference when the
// effect is flagged to face its target (otherwise it warns and drops the facing reference). Reports an error on
// the script stack instead when the target is missing, its cell is not loaded or it has no 3D.
void papyrus::VisualEffect::Play(VM* a_vm, std::uint32_t a_stackId, BGSReferenceEffect* a_self, TESObjectREFR* a_target, float a_duration, TESObjectREFR* a_facing)
{
    if (a_target) {
        if (g_tes32303b8->Function1a2200(a_target->parentCell, false)) {
            if (a_target->Get3D2()) {
                TESObjectREFR* facing = a_facing;
                if (facing && !TestBit(a_self->data.flags, kFaceTargetBit)) {
                    WritePapyrusLog(a_self, kText199c4d0, a_vm, a_stackId, Severity::kWarning);
                    facing = nullptr;
                }
                BGSArtObject* const    art = a_self->data.artObject;
                TESEffectShader* const shader = a_self->data.effectShader;
                if (art) {
                    const std::uint32_t effectFlags = a_self->data.flags;
                    a_target->ApplyArtObject(art, a_duration, facing, TestBit(effectFlags, kAttachToCameraBit), TestBit(effectFlags, kInheritRotationBit), nullptr, false);
                }
                if (shader) {
                    a_target->ApplyEffectShader(shader, a_duration, facing, false, false, nullptr, false);
                }
            } else {
                WritePapyrusLog(a_target, kText199c510, a_vm, a_stackId, Severity::kError);
            }
        } else {
            WritePapyrusLog(a_target, kText199c550, a_vm, a_stackId, Severity::kError);
        }
    } else {
        a_vm->TraceStack(kText199c5a0, a_stackId, Severity::kError);
    }
}
