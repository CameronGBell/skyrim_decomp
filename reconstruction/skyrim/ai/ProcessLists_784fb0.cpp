// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x784fb0 ProcessLists::Function784fb0
// CI hash: 0x784fb0 ?Function784fb0@ProcessLists@@QEAAXM@Z
// Adapted bodies: none
#include "ProcessLists_784fb0.h"

// Updates the interface effects under their lock and removes the ones that ended.
void ProcessLists::Function784fb0(float a_delta)
{
    const UpdateEffectPredicate update(a_delta);
    const BSSpinLockGuard guard(interfaceEffectsLock);
    interfaceEffects.RemoveIf(update);
}
