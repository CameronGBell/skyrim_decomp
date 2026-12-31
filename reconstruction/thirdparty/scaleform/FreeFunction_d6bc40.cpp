// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6bc40 Functiond6bc40
// CI hash: 0xd6bc40 ?Functiond6bc40@@YAXAEBVGASFnCall@@@Z
// Adapted bodies: none.
#include "FreeFunction_d6bc40.h"

// Makes a new array object with a hidden length and constructor member, fills it from the arguments and returns it.
void Functiond6bc40(const GASFnCall& a_call)
{
    GASGlobalContext* global = a_call.env->stringContext.globalContext;
    CollectedPtr<GASArrayObject> array(new (global->heap) GASArrayObject(a_call.env));

    {
        const std::uint8_t flags = MemberValue::kNotEnumerable;
        GASValue length;
        length.SetInteger(0);
        array->SetMemberRaw(a_call.env, a_call.env->stringContext.globalContext->GetBuiltin(kLengthText), length, flags);
    }

    ConversionMethoddb5180 constructor;
    Functiond27800(a_call.env, &constructor, 2);

    GASEnvironment* env = a_call.env;
    GASStringContext* context = &env->stringContext;
    {
        const std::uint8_t flags = GASPrototypeBase::kHiddenMember;
        const FunctionValued13210 function(constructor);
        array->SetMember(context, context->globalContext->GetBuiltin(GASPrototypeBase::kConstructorText), function, flags);
    }

    if (a_call.argCount != 0) {
        Functiond6c760(array.get(), a_call);
    }
    a_call.result->SetAsObject_d0d6d0(array.get());
}
