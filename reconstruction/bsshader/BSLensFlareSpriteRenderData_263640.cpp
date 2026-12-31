// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; 0x263540 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x263640 BSLensFlareSpriteRenderData::dtor_deleting
// CI hash: 0x263640 ??_GBSLensFlareSpriteRenderData@@UEAAPEAXI@Z
// 0x263540 BSLensFlareSpriteRenderData::~BSLensFlareSpriteRenderData
// CI hash: 0x263540 ??1BSLensFlareSpriteRenderData@@UEAA@XZ
// Adapted bodies: none known. The origin check reports NiRefObject::Release as similar to momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:894 (CC0-1.0), and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing. 0x263540 is the defaulted destructor of BSLensFlareSpriteRenderData, the body in the merged bsshader/BSLensFlareSpriteRenderData_263640.h, unchanged.
#include "BSLensFlareSpriteRenderData_263640.h"

// Not compared: defined so the compiler emits the vtable and, beside it, the scalar deleting
// destructor that is compared.
BSLensFlareSpriteRenderData::BSLensFlareSpriteRenderData()
{
}
