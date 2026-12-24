// Source exposure: mixed (CrashLogger PDB names; run-time type information of the image; community declarations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, following the merged unit bsscript/FreeFunction_7a6960
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x121abd0 AutoRegisterPathing_121abd0::Create
// CI hash: 0x121abd0 ?Create@AutoRegisterPathing_121abd0@@UEAAPEAVPathingObject121abd0@@XZ
// Adapted bodies: Create follows Func1 of bsscript/FreeFunction_7a6960.cpp
#include "AutoRegisterPathing_121abd0.h"

// Makes a new object of the registered class.
PathingObject121abd0* AutoRegisterPathing_121abd0::Create()
{
    return new PathingObject121abd0();
}
