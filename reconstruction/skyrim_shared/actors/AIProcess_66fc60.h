// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: declarations from PlayerCharacter_66fc60.h, PlayerCharacter_6a1540.h and PlayerCharacter_6d45e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/actors/Actor_6d32c0.h
// AIProcess::GetEquippedLeftHand: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::Function6eb4b0: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); a placeholder for the other hand
// AIProcess::Function722110, AIProcess::Function7270a0, Controller6a1540, FormLike: GUESS(low)
#pragma once

class Controller6a1540;
class FormLike;

class AIProcess
{
public:
    FormLike*         GetEquippedLeftHand();
    FormLike*         Function6eb4b0();
    Controller6a1540* Function722110();
    float             Function7270a0();
};
