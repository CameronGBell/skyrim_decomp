// Source exposure: mixed (the pinned image listing and the sources labelled in the included Scaleform headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd27540 FindPrototype_d27540
// CI hash: 0xd27540 ?FindPrototype_d27540@@YAPEAVGASObject@@PEAVGASGlobalContext@@PEAVGASEnvironment@@H@Z
// Adapted bodies: none
#include "FreeFunction_d27540.h"

// Prefer the current constructor's prototype to the registered one.
GASObject* FindPrototype_d27540(GASGlobalContext* a_globals, GASEnvironment* a_environment, int a_type)
{
    constexpr int kPrototypeProperty = 77;
    auto prototype = ScriptPtr<GASObject>::Share(a_globals->FindPrototyped27de0(a_type));
    GASValue value;
    if (a_globals->GlobalObject()->ReadMember0B(&a_environment->stringContext, a_globals->builtins[a_type], &value)) {
        auto constructor = ScriptPtr<GASObject>::Share(value.ObjectFromd0e3b0(a_environment));
        if (constructor && constructor->ReadMember0B(&a_environment->stringContext,
                a_globals->builtins[kPrototypeProperty], &value)) {
            GASObject* current = value.ObjectFromd0e3b0(a_environment);
            if (current) {
                current->AddReference();
            }
            prototype = current;
        }
    }
    return prototype;
}
