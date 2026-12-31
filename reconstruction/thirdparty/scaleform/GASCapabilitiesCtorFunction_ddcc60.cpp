// Source exposure: mixed (thirdparty/scaleform/GASCapabilitiesCtorFunction_ddcc60.h and the headers included there, labelled there, with their CommonLibSSE-NG declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xddcc60 GASCapabilitiesCtorFunction::GetMemberRaw
// CI hash: 0xddcc60 ?GetMemberRaw@GASCapabilitiesCtorFunction@@UEAA_NPEAVGASEnvironment@@AEBUGASString@@PEAVGASValue@@@Z
// Adapted bodies: none.
#include "GASCapabilitiesCtorFunction_ddcc60.h"

#include <cstring>

// Gives a script the capabilities that are looked up when it asks for them; any other name is an ordinary member.
// NOTE: original has the first four names twice, once for each way to compare them. The number of controllers is known only with the extensions, and always by its exact name.
bool GASCapabilitiesCtorFunction::GetMemberRaw(GASEnvironment* a_env, const GASString& a_name, GASValue* a_value)
{
    if (IsCaseSensitive(a_env->stringContext)) {
        // literal: OBSERVED; comparison selected by length
        if (std::strcmp(a_name.node->text, "screenResolutionX") == 0) {
            *a_value = GASValue(GetMovieViewport(*a_env).bufferWidth);
            return true;
        }
        // literal: OBSERVED; comparison selected by length
        if (std::strcmp(a_name.node->text, "screenResolutionY") == 0) {
            *a_value = GASValue(GetMovieViewport(*a_env).bufferHeight);
            return true;
        }
        // literal: OBSERVED; compared inline
        if (std::strcmp(a_name.node->text, "hasIME") == 0) {
            *a_value = GASValue(a_env->GetMovieRoot_d27d70()->states.HasState(GFxState::StateType::kIMEManager));
            return true;
        }
        // literal: OBSERVED; comparison selected by length
        if (std::strcmp(a_name.node->text, "serverString") == 0) {
            *a_value = GASValue(GetServerString_ddc6a0(a_env));
            return true;
        }
    } else {
        if (EqualsIgnoringCase(a_env->stringContext.globalContext->stringManager->Intern(g_text1a39958), a_name)) {
            *a_value = GASValue(GetMovieViewport(*a_env).bufferWidth);
            return true;
        }
        if (EqualsIgnoringCase(a_env->stringContext.globalContext->stringManager->Intern(g_text1a39970), a_name)) {
            *a_value = GASValue(GetMovieViewport(*a_env).bufferHeight);
            return true;
        }
        if (EqualsIgnoringCase(a_env->stringContext.globalContext->stringManager->Intern(g_text1a397fc), a_name)) {
            *a_value = GASValue(a_env->GetMovieRoot_d27d70()->states.HasState(GFxState::StateType::kIMEManager));
            return true;
        }
        if (EqualsIgnoringCase(a_env->stringContext.globalContext->stringManager->Intern(g_text1a39988), a_name)) {
            *a_value = GASValue(GetServerString_ddc6a0(a_env));
            return true;
        }
    }
    // literal: OBSERVED; comparison selected by length
    if (static_cast<SharedStateddcc60*>(a_env->stringContext.globalContext)->extensions == 1 && std::strcmp(a_name.node->text, "numControllers") == 0) {
        *a_value = GASValue(static_cast<std::int32_t>(a_env->GetMovieRoot_d27d70()->GetControllerCount()));
        return true;
    }
    return GASObject::GetMemberRaw(a_env, a_name, a_value);
}
