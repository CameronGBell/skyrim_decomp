// Source exposure: binary-analysis (pinned image listing).
// Code origin: adapted from project unit FreeFunction_d265e0 at 6b6d607a (CC0-1.0), with inline call construction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd26750 Functiond26750
// CI hash: 0xd26750 ?Functiond26750@@YA_NPEBUValue_d26750@@PEAU1@0PEAUEnvironment_d26750@@IIPEAX@Z

#include "FreeFunction_d26750.h"

// Call a script function with a value receiver and clear any prior result.
bool Functiond26750(
    const Value_d26750* a_funcVal,
    Value_d26750* a_result,
    const Value_d26750* a_thisVal,
    Environment_d26750* a_env,
    std::uint32_t a_nargs,
    std::uint32_t a_firstArgIndex,
    void* a_arg7)
{
    FuncRef_d26750 fn = a_funcVal->ToFunction(a_env);
    if (a_result) {
        a_result->SetUndefined();
    }
    if (fn.fn00) {
        fn.Invoke(
            FnCall_d26750(a_result, a_thisVal, a_env, a_nargs, a_firstArgIndex),
            a_arg7);
        return true;
    }
    return false;
}
