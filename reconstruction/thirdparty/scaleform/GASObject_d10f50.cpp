// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the members are set up as in the merged GASObject_d10ed0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd10f50 GASObject::GASObject
// Adapted bodies: none
#include "GASObject_d10f50.h"

// Makes an empty object for scripts that run in the environment, with the prototype that plain objects have.
GASObject::GASObject(GASEnvironment* a_environment)
    : GRefCountBaseGC(GetCollector(a_environment)), unk58(nullptr), unk60(false), unk61(false)
{
    Set__proto__(&a_environment->stringContext, FindPrototype(a_environment->stringContext.globalContext, kObjectPrototype));
}
