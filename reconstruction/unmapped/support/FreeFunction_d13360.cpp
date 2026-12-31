// Source exposure: mixed (the pinned image listing; included thirdparty/scaleform/GASPrototypeBase.h and its sources, labelled there).
// Code origin: original reconstruction from the pinned image listing; uses merged thirdparty/scaleform/GASPrototypeBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd13360 GASPrototypeBase::AddFunctionsd13360
// Adapted bodies: none in this file; thirdparty/scaleform/GASPrototypeBase.h names the sources of its bodies.
#include "FreeFunction_d13360.h"

// Registers each named native function from a null-terminated table as a member on a_object.
void GASPrototypeBase::AddFunctionsd13360(GASObject* a_object, GASStringContext* a_context, const NameFunction* a_functions, const MemberFlags& a_flags)
{
    ScriptPtr<GASObject> funcProto = ScriptPtr<GASObject>::Share(
        a_context->globalContext->FindPrototyped27de0(GASGlobalContext::kFunctionName));

    for (int i = 0; a_functions[i].name != nullptr; ++i) {
        GASCFunctionObject* const funcObj =
            new (a_context->globalContext->heap) CFunctionObject_d13360(a_context, funcProto, a_functions[i].function);
        FunctionRef funcRef(funcObj);
        GASValue val(funcRef);
        a_object->SetMember0A(
            a_context,
            InternName_d13360(a_context->globalContext->stringManager, a_functions[i].name),
            val,
            a_flags);
    }
}
