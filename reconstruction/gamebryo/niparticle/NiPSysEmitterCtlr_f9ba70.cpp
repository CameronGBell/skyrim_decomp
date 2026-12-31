// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf9ba70 NiPSysEmitterCtlr::NiPSysEmitterCtlr
// CI hash: 0xf9ba70 ??0NiPSysEmitterCtlr@@QEAA@XZ
// Adapted bodies: the constructor and its class family, from the merged gamebryo/niparticle/NiPSysEmitterCtlr_f9bf90.h, which has the same constructor inline
#include "NiPSysEmitterCtlr_f9ba70.h"

// Starts without an interpolator, with an empty set, and with no time seen yet.
NiPSysEmitterCtlr::NiPSysEmitterCtlr() :
    unk68(nullptr),
    scaledLastTime(-FLT_MAX),
    unk74(0),
    unk78(false)
{
}
