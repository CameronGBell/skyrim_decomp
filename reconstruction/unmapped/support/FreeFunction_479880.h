// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of unmapped/support/FreeFunction_46d710.h and bscore/BSFixedString.h, labelled there).
// Code origin: adapted from the merged twin 0x46d710 (unmapped/support/FreeFunction_46d710) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedurePatrol, IProcedure, AutoRegisterCreator: EXE_RTTI
// ProcedureFactoryManager, ProcedureCreatorTable_45c9f0, SetAtImpl_45c9f0: from unmapped/support/FreeFunction_46d710.h, labelled there
// RegisterBGSProcedurePatrol_479880, g_procedureName_31ec8c0, g_procedureName_18c88c4: GUESS(low) STANDIN; named after their addresses
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSFixedString.h, labelled there
// GetSingleton, table: from unmapped/support/FreeFunction_46d710.h, labelled there
// manager, previousValue, registration: GUESS(low)
// Adapted bodies: the compared body is adapted from the merged twin 0x46d710 (unmapped/support/FreeFunction_46d710).
#pragma once

#include "FreeFunction_46d710.h"

extern const char g_procedureName_18c88c4[];  // 0x18c88c4, the name the patrol procedure is registered under
extern BSFixedString g_procedureName_31ec8c0;  // data at 0x31ec8c0

class BGSProcedurePatrol;

// Makes the Patrol procedure of AI packages known to the procedure factories under its name.
void RegisterBGSProcedurePatrol_479880();  // compared: 0x479880
