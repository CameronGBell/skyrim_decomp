// Source exposure: mixed (community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd12ea0 Functiond12ea0
// CI hash: 0xd12ea0 ?Functiond12ea0@@YAXAEBVGASFnCall@@@Z
// Adapted bodies: none.
// This unit uses the partial script views of GASFnCall_d0c840.h in its header, not the views of GASValue.h.
#include "GASObjectCtorFunction_d12ea0.h"

// Makes an object from the argument when it is a number, a boolean, a string or an object; otherwise makes a new plain object and gives it its constructor member.
void Functiond12ea0(const GASFnCall& a_call)
{
    if (a_call.argCount >= 1) {
        const GASValue& argument = a_call.Arg(0);
        GASValue result;
        if (argument.IsNumber()) {
            const GASValue converted(argument.ToNumber_d0e090(a_call.env));
            result = converted;
        } else if (argument.type == GASValue::kBoolean) {
            const bool value = argument.ToBool_d0dde0(a_call.env);
            GASValue converted;
            converted.boolean = value;
            converted.type = GASValue::kBoolean;
            result = converted;
        } else if (argument.type == GASValue::kString) {
            const ASConstString text = argument.ToString(a_call.env);
            GASValue converted;
            converted.type = GASValue::kString;
            converted.string = text.node;
            converted.string->AddReference();
            result = converted;
        } else if (argument.type == static_cast<GASValue::Type>(6) || argument.type == GASValue::kCharacter) {
            result = argument;
        }
        if (!result.IsUndefined()) {
            *a_call.result = result;
            return;
        }
    }

    CollectedPtr<GASObject> object;
    if (a_call.thisPtr != nullptr) {
        object.Share(static_cast<GASObject*>(a_call.thisPtr));
    } else {
        GASGlobalContext* global = a_call.env->stringContext.globalContext;
        object.Adopt(new (global->heap) GASObject(a_call.env));
    }

    ConversionMethoddb5180 constructor;
    Functiond27800(a_call.env, &constructor, 1);

    GASEnvironment* env = a_call.env;
    GASStringContext* context = &env->stringContext;
    GASObjectInterface* objectInterface = &static_cast<GASObjectInterface&>(*object.get());
    {
        const std::uint8_t flags = 3;
        const FunctionValued13210 function(constructor);
        objectInterface->SetMember(context, context->globalContext->GetBuiltin(static_cast<GASGlobalContext::BuiltinIndex>(79)), function, flags);
    }
    a_call.result->SetAsObject_d0d6d0(object.get());
}
