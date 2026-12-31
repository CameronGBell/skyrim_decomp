// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd4adb0 GFxMovieRoot::InvokeAlias_d4adb0
// CI hash: 0xd4adb0 ?InvokeAlias_d4adb0@GFxMovieRoot@@QEAA_NPEAVGFxASCharacter@@PEBDPEAVGFxValue@@PEBV3@I@Z
// Adapted bodies: none
#include "GFxMovieRoot_d4adb0.h"

// Puts the arguments on the script stack, calls the function and hands its result back. An alias brings its own object
// and runs in the environment of the root timeline.
bool GFxMovieRoot::InvokeAlias_d4adb0(GFxASCharacter* a_character, const char* a_methodName, GFxValue* a_result, const GFxValue* a_args, std::uint32_t a_argCount)
{
    if (!a_character) {
        return false;
    }

    GASValue              result;
    GASEnvironment* const env = a_character->GetEnvironment();
    // The arguments go on the stack in reverse order.
    for (std::int32_t i = static_cast<std::int32_t>(a_argCount) - 1; i >= 0; --i) {
        GASValue value;
        GFxValueToASValue(a_args[i], &value);
        env->stack.PushCopy(value);
    }

    bool         succeeded;
    InvokeAlias* alias = nullptr;
    if (invokeAliases) {
        alias = FindInvokeAlias_d50f80(a_methodName);
    }
    if (alias) {
        if (timeline) {
            CollectedPtr<GASObject> thisObject;
            thisObject.Share(alias->thisObject);
            GPtr<GFxASCharacter> thisCharacter;
            if (alias->thisCharacter) {
                thisCharacter = GFxValue::ObjectInterface::ResolveCharacter(alias->thisCharacter, this);
            }

            GASObjectInterface* thisInterface = nullptr;
            if (thisObject) {
                thisInterface = thisObject.get();
            } else if (thisCharacter) {
                thisInterface = thisCharacter;
            }
            GASEnvironment* const rootEnv = timeline->GetEnvironment();
            const FunctionValue   function(alias->function);
            succeeded = Invoke_d26750(function, &result, thisInterface, rootEnv, a_argCount, rootEnv->stack.TopIndex(), a_methodName);
        } else {
            succeeded = false;
        }
    } else {
        succeeded = a_character->Invoke_d62f20(a_methodName, &result, a_argCount);
    }

    env->stack.PopItems(a_argCount);
    if (succeeded && a_result) {
        ASValueToGFxValue(env, result, a_result);
    }
    return succeeded;
}
