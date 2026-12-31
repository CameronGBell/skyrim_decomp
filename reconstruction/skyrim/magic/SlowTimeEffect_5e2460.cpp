// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing with the shared BSSoundHandle constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5e2460 SlowTimeEffect::SlowTimeEffect
// CI hash: 0x5e2460 ??0SlowTimeEffect@@QEAA@PEAVActor@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: The former BSSoundHandle constructor followed CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp (MIT). The constructor now comes from bsaudio/BSSoundHandle_164a40.h.
#include "SlowTimeEffect_5e2460.h"

// Passes the arguments to the base and starts without a sound.
SlowTimeEffect::SlowTimeEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect) :
    ScriptEffect(a_caster, a_spell, a_effect),
    activeSound()
{
}
