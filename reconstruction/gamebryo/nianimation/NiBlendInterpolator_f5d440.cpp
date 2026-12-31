// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5d440 NiBlendInterpolator::BlendSlot::BlendSlot
// CI hash: 0xf5d440 ??0BlendSlot@NiBlendInterpolator@@QEAA@XZ
// Adapted bodies: none
#include "NiBlendInterpolator_f5d440.h"

// Clears the blend slot's interpolator pointer.
NiBlendInterpolator::BlendSlot::BlendSlot()
{
    source = nullptr;
}