// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the Fallout 4 sibling f4_decomp through the included header, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiondc8c40, a_call: GUESS(low)
// GASTextFormatObject, GASFnCall, GASObjectInterface, IsBuiltinPrototype, SetMemberRaw, CreateConstString, CollectedPtr: from thirdparty/scaleform/GFxEditTextCharacter_d89370.h and thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// g_text1842b6c, g_text18429f4, g_text1a30340, g_text1a330bc, g_text1a3760c, g_text1a37618, g_text1a37624, g_text1a375b4, g_text1a375c4, g_text1a375cc, g_text1a375d4, g_text1a375e0, g_text1a375f0: from thirdparty/scaleform/GASTextFormatObject_dc7db0.h, labelled there
// Adapted bodies, all MIT and treated as adapted: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77, through thirdparty/scaleform/GASFnCall_d0c840.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142060000_5_o2.cpp:185 resembles GASRefCountBase::AddRef (as the included GASFnCall_d0c840.h says; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include "GASTextFormatObject_dc7db0.h"

void Functiondc8c40(const GASFnCall& a_call);  // compared: 0xdc8c40
