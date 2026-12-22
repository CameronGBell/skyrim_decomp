// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb66020 Functionb66020
// CI hash: 0xb66020 ?Functionb66020@@YAXPEAUHostb66020@@PEAX@Z
// Adapted bodies: none
// Functionb66020, Hostb66020, Subb66020, Innerb66020, Targetb66020, unk00, f10, inner_c8, sub10, unk18, target20, unk28, field_f0, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05, vfn_06, vfn38: GUESS(low) STANDIN
#include "FreeFunction_b66020.h"

// Invokes target20->vfn38 with &host->field_f0, half of sub10->inner_c8->f10 (or 0.0f), and a_arg.
void Functionb66020(Hostb66020* a_host, void* a_arg)
{
    float scale = a_host->sub10 ? a_host->sub10->inner_c8->f10 * 0.5f : 0.0f;
    a_host->target20->vfn38(&a_host->field_f0, scale, a_arg);
}
