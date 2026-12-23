// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xfb8310 / 0xfb8510 (reconstruction/gamebryo/niparticle/NiPSysResetOnLoopCtlr_fb8310.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlr: EXE_RTTI
// CreateStreamObject: GUESS(low); named after the matched pair 0xfb8310 / 0xfb8510
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf9bf90 NiPSysEmitterCtlr::CreateStreamObject
// CI hash: 0xf9bf90 ?CreateStreamObject@NiPSysEmitterCtlr@@SAPEAVNiObject@@XZ
// Adapted bodies: none known. The header's NiTSet destructor and NiRefObject::DecRefCount follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTSet.h:29 (NiTSet::~NiTSet), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT); those bodies were not opened.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysEmitterCtlr_f9bf90.h"

#include "bscore/AutoMemContext.h"

// Allocates and default-constructs one object under its memory context.
NiObject* NiPSysEmitterCtlr::CreateStreamObject()
{
    AutoMemContext context(0x42);
    return new NiPSysEmitterCtlr;
}
