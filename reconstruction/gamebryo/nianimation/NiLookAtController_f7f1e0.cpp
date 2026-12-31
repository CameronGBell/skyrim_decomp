// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources).
// Code origin: adapted from the cited Fallout: New Vegas sibling to the Skyrim layout; allocation, context and constructor are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtController: EXE_RTTI
// NiLookAtController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf7f1e0 NiLookAtController::CreateClone
// CI hash: 0xf7f1e0 ?CreateClone@NiLookAtController@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: CreateClone and the four flag helpers, from the sibling lines below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nilookatcontroller.cpp:586 adapted as NiLookAtController::CreateClone (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nilookatcontroller.cpp:526 adapted as NiLookAtController::SetBit, ::GetBit, ::SetField, ::GetField (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiLookAtController_f7f1e0.h"

#include "bscore/AutoMemContext.h"

// Clones this controller under its memory allocation context.
NiObject* NiLookAtController::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    NiLookAtController* clone = new NiLookAtController;
    NiTimeController::CopyMembers(clone, a_cloning);
    // The raw field is copied first and then each setting through its accessors; the sibling does the same.
    clone->lookAtFlags = lookAtFlags;
    clone->SetFlip(GetFlip());
    clone->SetAxis(GetAxis());
    clone->lookAt = lookAt;
    return clone;
}
