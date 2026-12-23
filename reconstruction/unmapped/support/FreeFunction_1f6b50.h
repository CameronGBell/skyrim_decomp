// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAttachTechniques::RegisterTechnique, a_name, a_technique, Function1f6b50, Text_17fca08: GUESS(low)
// BGSParticleArrayAttach, BSAttachTechniques::BSAttachTechnique: from skyrim_shared/forms/BGSParticleArrayAttach_1f6930.h, labelled there
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/forms/BGSParticleArrayAttach_1f6930.h"

namespace BSAttachTechniques
{
    // Returns false for a null technique and for a name that is already taken.
    bool RegisterTechnique(const BSFixedString& a_name, BSAttachTechnique* a_technique);  // callee at 0xfe0290
}

extern const char Text_17fca08[];  // the name the technique is registered under

bool Function1f6b50();  // compared: 0x1f6b50
