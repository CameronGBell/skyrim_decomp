// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x347930 ScriptCompiler::Compile
// Adapted bodies: none
#include "ScriptCompiler_347930.h"

// Initializes compilation state with the script name and text, then runs the internal script compiler.
bool ScriptCompiler::Compile(ScriptForm* a_script, void* a_unused, std::int32_t a_type)
{
    (void)a_unused;

    ScriptCompileState state;
    state.type0C = a_type;
    state.flag24 = 1u;
    state.script70 = a_script;

    if (state.type0C != 1 && !g_inGetEditorID && HasEditorID(a_script))
    {
        state.name10.Set(state.script70->GetEditorID(), false);
    }
    else
    {
        state.name10.Set(GetScriptTypeName(state.type0C), false);
    }

    state.text00 = a_script->text38;
    return CompileInternal(a_script, &state);
}
