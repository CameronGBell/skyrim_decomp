// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd265e0 Functiond265e0
// Functiond265e0: GUESS(low)

#include "FreeFunction_d265e0.h"

// Resolves a script function value, resets the optional result slot, and invokes the target if callable.
bool Functiond265e0(
    const Value_d265e0* a_funcVal,
    Value_d265e0* a_result,
    const Value_d265e0* a_thisVal,
    void* a_env,
    std::uint32_t a_nargs,
    std::uint32_t a_firstArgIndex,
    void* a_arg7)
{
    FuncRef_d265e0 fn = a_funcVal->ToFunction(a_env);
    if (a_result) {
        a_result->SetUndefined();
    }
    if (fn.fn00) {
        fn.Invoke(
            FnCall_d265e0(a_result, a_thisVal, a_env, a_nargs, a_firstArgIndex),
            a_arg7);
        return true;
    }
    return false;
}
