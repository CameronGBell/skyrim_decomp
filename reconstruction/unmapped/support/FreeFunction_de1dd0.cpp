// Source exposure: mixed (the pinned image listing; layout adapted from merged Scaleform units).
// Code origin: original reconstruction from the pinned image listing; prototype-link structure follows MatrixPrototypeda2650.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde1dd0 FilterPrototype_de1dd0::FilterPrototype_de1dd0
// Adapted bodies: none
#include "FreeFunction_de1dd0.h"

// Initializes the filter prototype object, connects its constructor, and registers its prototype functions.
FilterPrototype_de1dd0::FilterPrototype_de1dd0(StringContext_de1dd0* a_context, GCObject_de1dd0* a_prototype,
    const FunctionRef_de1dd0& a_constructor) :
    ScriptPrototype_de1dd0<FilterObject_de1dd0>(a_context, a_prototype, a_constructor)
{
    AddFunctions(this, a_context, g_functions_de1dd0, PropFlags_de1dd0(0u));
}
