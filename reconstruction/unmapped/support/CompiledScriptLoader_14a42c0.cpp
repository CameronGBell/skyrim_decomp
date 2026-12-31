// Source exposure: mixed (the pinned image listing and RTTI, merged loader declarations, community, CrashLogger, public sibling and symbol names through project headers).
// Code origin: original loader body from the pinned image listing, layout after CompiledScriptLoader_14a50a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: ScriptName14a42c0 follows NonNullFixedString_bda0f0.h (project, MIT).
// 0x14a42c0 BSScript::CompiledScriptLoader_14a42c0::Load
// CI hash: 0x14a42c0 ?Load@CompiledScriptLoader_14a42c0@BSScript@@UEAA_NPEBDAEAVObject14a42c0@2@@Z
#include "CompiledScriptLoader_14a42c0.h"

// Load the compiled script, accepting the result only if this thread logged no new errors.
bool BSScript::CompiledScriptLoader_14a42c0::Load(const char* a_name, Object14a42c0& a_object)
{
    constexpr std::uint32_t kScriptContext = 0x17;
    AutoMemContext context(kScriptContext);
    const auto errors = errorHandler->GetThreadErrorCount();
    const auto fatal = errorHandler->GetThreadFatalCount();
    a_object.Reset();

    const bool loaded = OpenScript(a_name) && ReadHeader(a_object) && ReadStrings() &&
                        ReadDebugInfo(a_object) && ReadUserFlags(a_object) &&
                        ReadObjects(a_object, ScriptName14a42c0(a_name));
    stringTable.Reset();
    if (scriptStore) {
        scriptStore->Close();
    }
    return loaded && errorHandler->GetThreadErrorCount() == errors && errorHandler->GetThreadFatalCount() == fatal;
}
