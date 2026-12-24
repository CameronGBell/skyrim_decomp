// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; sibling game-code names through BSTScatterTableKernel_12b7770.h; declarations through FreeFunction_46d710.h).
// Code origin: original reconstruction from the pinned image listing; the manager's table is declared with the included table kernel
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// 0x474c00 RegisterBGSProcedureHover_474c00
// CI hash: 0x474c00 ?RegisterBGSProcedureHover_474c00@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_474c00.h"

// Adds the creator to the procedure factories under its product's name.
template <>
inline AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHover, IProcedure>, ProcedureFactoryManager>::AutoRegisterFactory()
{
    ProcedureFactoryManager& manager = ProcedureFactoryManager::GetSingleton();
    NoOpPreviousValueFunctor_45c9f0 previousValue;
    manager.table.SetAtImpl_45c9f0(Obj178b780::g_unk31ec858, this, previousValue);
}

// Adds nothing to the base constructor, which registers the creator.
template <>
inline AutoRegisterCreator<BGSProcedureHover, ProcedureFactoryManager>::AutoRegisterCreator()
{
}

// Sets the name of the hover procedure and registers its creator with the procedure factories, once.
void RegisterBGSProcedureHover_474c00()
{
    Obj178b780::g_unk31ec858 = BSFixedString(g_procedureName_18c8898);
    static AutoRegisterCreator<BGSProcedureHover, ProcedureFactoryManager> registration;
}
