// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c81c0 BSScript::Internal::OneVariableArgument::operator()
// 0x14c89c0 BSScript::Internal::OneVariableArgument::`scalar deleting destructor'
// CI hash: 0x14c81c0 ??ROneVariableArgument@Internal@BSScript@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// CI hash: 0x14c89c0 ??_GOneVariableArgument@Internal@BSScript@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "OneVariableArgument_14c89c0.h"

#include "bscore/AutoMemContext.h"

// Makes the argument list hold the one value.
bool BSScript::Internal::OneVariableArgument::operator()(BSScrapArray<Variable>& a_dst) const
{
    AutoMemContext context(kScriptMemoryContext);
    ResizeScriptValues_9d5630(a_dst, 1);
    auto* variables = static_cast<Variable*>(a_dst.data);
    variables[0] = argument;
    return true;
}

// Emission helper, not compared (docs/declaration-kit.md): constructing the class makes the compiler emit its
// vftable and the deleting destructor beside it.
BSScript::Internal::OneVariableArgument::OneVariableArgument()
{
}
