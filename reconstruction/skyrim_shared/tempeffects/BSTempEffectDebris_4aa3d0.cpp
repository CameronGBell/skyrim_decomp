// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x4aa3d0 BSTempEffectDebris::BSTempEffectDebris
// CI hash: 0x4aa3d0 ??0BSTempEffectDebris@@QEAA@PEAVTESObjectCELL@@MPEBDPEAX2222M_N3@Z
#include "BSTempEffectDebris_4aa3d0.h"

// Remembers the model's file name, then loads the model and starts it.
BSTempEffectDebris::BSTempEffectDebris(TESObjectCELL* a_cell, float a_lifetime, const char* a_fileName, void* a_arg4, void* a_arg5,
                                       void* a_arg6, void* a_arg7, void* a_arg8, float a_arg9, bool a_arg10, bool a_unk40) :
    BSTempEffect(a_cell, a_lifetime),
    debris3D(nullptr),
    debrisFileName(a_fileName),
    unk40(a_unk40),
    unk41(0)
{
    Initialize(a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9, a_arg10);
}
