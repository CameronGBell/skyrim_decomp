// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the sources of the included headers; CrashLogger PDB names in included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd2e1c0 GASGlobalObject::SetMember
// Adapted bodies: none
#include "GASGlobalObject_d2e1c0.h"

// Turning the extensions on or off adds or removes the member with the version; the value itself is not kept. While they are on, two
// more names switch options of the movie.
bool GASGlobalObject::SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags)
{
    const GASGlobalContext* const names = a_env->stringContext.globalContext;
    if (a_name.node == names->GetBuiltin(kBuiltin71).node) {
        globalContext->extensions = a_value.ToBool(a_env) ? kExtensionsOn : kExtensionsOff;
        if (globalContext->extensions == kExtensionsOn) {
            const GASString version = globalContext->stringManager->CreateConstString(g_versionText1a291b0, kVersionTextLength);
            const GASValue  value(version);
            GASObjectInterface_0A(&a_env->stringContext,
                                  a_env->stringContext.globalContext->stringManager->CreateConstString(g_versionName1a291b8, kVersionNameLength), value, GASPropFlags());
        } else {
            GASObjectInterface_06(&a_env->stringContext, globalContext->stringManager->CreateConstString(g_versionName1a291b8, kVersionNameLength));
        }
        return GASObject::SetMember(a_env, a_name, GASValue(GASValue::kUnset), a_flags);
    }
    if (globalContext->extensions == kExtensionsOn) {
        if (a_name.node == names->GetBuiltin(kBuiltin72).node) {
            if (GFxMovieRoot* const root = a_env->sprite->GetMovieRoot()) {
                root->SetFlagBit(GFxMovieRoot::kFlagBit11, a_value.ToBool(a_env));
            }
        } else if (a_name.node == names->GetBuiltin(kBuiltin73).node) {
            if (GFxMovieRoot* const root = a_env->sprite->GetMovieRoot()) {
                root->SetFlagBit(GFxMovieRoot::kFlagBit21, a_value.ToBool(a_env));
            }
        }
    }
    return GASObject::GASObjectInterface_0A(&a_env->stringContext, a_name, a_value, a_flags);
}
