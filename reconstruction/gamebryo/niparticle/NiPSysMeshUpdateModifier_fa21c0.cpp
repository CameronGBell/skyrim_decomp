// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers; FO4 PDB hints).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfa21c0 NiPSysMeshUpdateModifier::CreateStreamObject
// Adapted bodies: none; the header it includes names the NiPointer destructor resemblance.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysMeshUpdateModifier_fa21c0.h"

#include "bscore/AutoMemContext.h"

// Builds an empty modifier under the particle memory context.
NiObject* NiPSysMeshUpdateModifier::CreateStreamObject()
{
    AutoMemContext context(0x42);
    return new NiPSysMeshUpdateModifier;
}
