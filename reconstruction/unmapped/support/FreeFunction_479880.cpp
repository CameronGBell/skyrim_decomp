// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bssystem/AutoRegisterFactory.h, unmapped/support/ScatterTable_45c9f0.h, bscore/BSFixedString.h and merged headers, labelled there).
// Code origin: adapted from the merged twin 0x46d710 (unmapped/support/FreeFunction_46d710) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x479880 RegisterBGSProcedurePatrol_479880
// CI hash: 0x479880 ?RegisterBGSProcedurePatrol_479880@@YAXXZ
// AutoRegisterFactory, BSTDerivedCreator: from bssystem/AutoRegisterFactory.h, labelled there
// NoOpPreviousValueFunctor_45c9f0: from unmapped/support/ScatterTable_45c9f0.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0x46d710 (unmapped/support/FreeFunction_46d710).
#include "FreeFunction_479880.h"

// Adds the creator to the procedure factories under its product's name.
template <>
inline AutoRegisterFactory<BSTDerivedCreator<BGSProcedurePatrol, IProcedure>, ProcedureFactoryManager>::AutoRegisterFactory()
{
    ProcedureFactoryManager& manager = ProcedureFactoryManager::GetSingleton();
    NoOpPreviousValueFunctor_45c9f0 previousValue;
    manager.table.SetAtImpl_45c9f0(g_procedureName_31ec8c0, this, previousValue);
}

// The base constructor registers the creator; it needs no step of its own.
template <>
inline AutoRegisterCreator<BGSProcedurePatrol, ProcedureFactoryManager>::AutoRegisterCreator()
{
}

// Start-up step for the Patrol procedure of AI packages: names it and registers its creator with the factories, once.
void RegisterBGSProcedurePatrol_479880()
{
    g_procedureName_31ec8c0 = BSFixedString(g_procedureName_18c88c4);
    static AutoRegisterCreator<BGSProcedurePatrol, ProcedureFactoryManager> registration;
}
