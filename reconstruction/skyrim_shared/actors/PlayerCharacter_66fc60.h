// Source exposure: mixed (names from CrashLogger output; shapes from the pinned image listing, community declarations, RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess::GetEquippedLeftHand: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/AIProcess_66fc60.h
// AIProcess::Function6eb4b0: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); through skyrim_shared/actors/AIProcess_66fc60.h
// FormLike, FormLike::formType: GUESS(low); stand-in for a form with its type byte at 0x1A
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/AIProcess_66fc60.h
// PlayerCharacter::Function66fc60: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "AIProcess_66fc60.h"
#include "PlayerCharacter_741580.h"

#include <cstdint>
#include <cstddef>

class FormLike
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
