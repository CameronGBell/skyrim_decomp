// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; community declarations; sibling game-code names through BSTScatterTableKernel_12b7770.h).
// Code origin: original reconstruction from the pinned image listing; the manager's table is declared with the included table kernel
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x46d710 RegisterBGSProcedureFlightGrab_46d710
// CI hash: 0x46d710 ?RegisterBGSProcedureFlightGrab_46d710@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_46d710.h"

// Adds the creator to the procedure factories under its product's name.
template <>
inline AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFlightGrab, IProcedure>, ProcedureFactoryManager>::AutoRegisterFactory()
{
    ProcedureFactoryManager& manager = ProcedureFactoryManager::GetSingleton();
    NoOpPreviousValueFunctor_45c9f0 previousValue;
    manager.table.SetAtImpl_45c9f0(Obj178b670::g_unk31ec7c8, this, previousValue);
}

// Adds nothing to the base constructor, which registers the creator.
template <>
inline AutoRegisterCreator<BGSProcedureFlightGrab, ProcedureFactoryManager>::AutoRegisterCreator()
{
}

// Sets the name of the flight grab procedure and registers its creator with the procedure factories, once.
void RegisterBGSProcedureFlightGrab_46d710()
{
    Obj178b670::g_unk31ec7c8 = BSFixedString(g_procedureName_18c8870);
    static AutoRegisterCreator<BGSProcedureFlightGrab, ProcedureFactoryManager> registration;
}
