// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd85c70 Functiond85c70
// CI hash: 0xd85c70 ?Functiond85c70@@YAXPEAUTarget_d85c70@@PEAUEnv_d85c70@@PEBUGASValue_d85c70@@H@Z
// Adapted bodies: none.
#include "FreeFunction_d85c70.h"

#include <new>

// Pushes an integer code and value onto the script stack, invokes the target callback, and drops both arguments.
void Functiond85c70(Target_d85c70* a_target, Env_d85c70* a_env, const GASValue_d85c70* a_val, std::int32_t a_code)
{
    GASValue_d85c70* codeSlot = a_env->stack.PushSlot();
    codeSlot->type = 4;
    codeSlot->intVal = a_code;

    GASValue_d85c70* valSlot = a_env->stack.PushSlot();
    new (valSlot) GASValue_d85c70(*a_val);

    InvokeMethod_d85c70(
        a_env,
        a_target ? &a_target->base20 : nullptr,
        String_d85c70(a_env->root->stringManager, g_methodName_d85c70, 0xEu),
        2u,
        a_env->stack.GetTopIndex());
    a_env->stack.Drop(2u);
}
