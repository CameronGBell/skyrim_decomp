// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESRace::Function3e89d0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSKeyword, TESRace, Function1c8530, ActorState3e89d0, keywordForm, keyword, enabled, HasKeyword: GUESS(low); provisional names and shapes
// BGSKeywordForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_2636c0.h
#pragma once
#include <cstdint>
#include "../forms/TESForm_2636c0.h"

struct ActorState3e89d0
{
    std::uint8_t unk00[0x760];  // 00
    BGSKeyword*  keyword;       // 760
    std::uint8_t unk768[0x540];  // 768
    bool         enabled;       // CA8
};

ActorState3e89d0* Function1c8530();

class TESRace
{
public:
    bool Function3e89d0();

    std::uint8_t   unk00[0x70];  // 00
    BGSKeywordForm keywordForm;  // 70
};
