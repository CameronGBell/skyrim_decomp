// Source exposure: mixed (project headers with community declarations and the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xd87350 LoadVars_d87350::LoadVars_d87350
// CI hash: 0xd87350 ??0LoadVars_d87350@@QEAA@PEAVGASEnvironment@@@Z
// 0xd87900 LoadVarsConstructor_d87900::CreateObject
// CI hash: 0xd87900 ?CreateObject@LoadVarsConstructor_d87900@@QEAAPEAVGASObject@@PEAVGASEnvironment@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// context: GUESS(low)
// Adapted bodies: none
#include "LoadVars_d87350.h"

// Register the load callback and give the new object its initial script members.
LoadVars_d87350::LoadVars_d87350(GASEnvironment* a_env) :
    GASObject(a_env)
{
    constexpr int kLoadVarsPrototype = 31;
    GASStringContext* context = &a_env->stringContext;
    GASObjectInterface::Set__proto__(context, context->globalContext->FindPrototyped27de0(kLoadVarsPrototype));
    InitializeBroadcaster_d87350(context, this);
    bytesLoaded = -1.0;
    bytesTotal = -1.0;
    AddListener_d87350(a_env, this, this);
    SetMember(context, context->CreateConstString(g_firstKey_d87350, 11),
        StringValue_d87350(context->CreateConstString(g_initialValue_d87350, 33)), MemberValue::kNotEnumerable);
    SetMember(context, context->CreateConstString(g_secondKey_d87350, 6), GASValue(), MemberValue::kNotEnumerable);
}

// Makes a LoadVars object on the heap of the environment's global context; null when the heap has no room.
GASObject* LoadVarsConstructor_d87900::CreateObject(GASEnvironment* a_env)
{
    return new (a_env->stringContext.globalContext->heap) LoadVars_d87350(a_env);
}
