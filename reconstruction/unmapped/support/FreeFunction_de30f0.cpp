// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde30f0 FilterPrototype_de30f0::FilterPrototype_de30f0
// Adapted bodies: none
#include "FreeFunction_de30f0.h"

// Constructs the filter prototype object, links it with its constructor function, and registers its prototype methods.
FilterPrototype_de30f0::FilterPrototype_de30f0(StringContext_de30f0* a_ctx, RefCountBase_de30f0* a_proto, const FunctionRef_de30f0& a_constructor) :
    ScriptPrototype_de30f0<FilterObject_de30f0>(a_ctx, a_proto, a_constructor)
{
    AddFunctions_d13360(this, a_ctx, g_functions_de30f0, MemberFlags_de30f0(0));
}
