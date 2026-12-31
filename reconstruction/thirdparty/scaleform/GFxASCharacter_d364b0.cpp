// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd364b0 GFxASCharacter::OnFocus_d364b0
// CI hash: 0xd364b0 ?OnFocus_d364b0@GFxASCharacter@@QEAAXW4FocusEventType@1@PEAV1@IW4FocusMovedType@1@@Z
// Adapted bodies: none
#include "GFxASCharacter_d364b0.h"

// The handler gets the character that had the focus before or gets it next, or null. With the extensions on, the number of
// the controller follows. Arguments go on the stack in reverse order. What moved the focus does not matter here.
void GFxASCharacter::OnFocus_d364b0(FocusEventType a_event, GFxASCharacter* a_other, std::uint32_t a_controller, FocusMovedType)
{
    GASValue              handler;
    GASEnvironment* const env = GetEnvironment();
    if (!env) {
        return;
    }

    const ASConstString name(env->stringContext.GetBuiltin(a_event == kSetFocus ? kSetFocusName : kKillFocusName));
    if (GetMember(&env->stringContext, name, &handler)) {
        const FunctionReference function = static_cast<const FunctionValue&>(handler).ToFunction_d0df40(nullptr);
        if (function.function) {
            std::uint32_t argCount = 1;
            if (env->stringContext.globalContext->extensions == GASGlobalContext::kExtensionsOn) {
                const double controller = a_controller;
                new (env->stack.Push()) GASValue(controller);
                ++argCount;
            }
            if (a_other) {
                env->stack.PushCopy(GASValue(a_other));
            } else {
                new (env->stack.Push()) GASValue(GASValue::kNull);
            }

            const std::uint32_t firstArg = env->stack.TopIndex();
            GASValue            result;
            static_cast<FunctionObject*>(function.function)->Invoke(ScriptCall(GASValue(this), &result, env, argCount, firstArg), function.scope, nullptr);
            env->stack.PopItems(argCount);
        }
    }
}
