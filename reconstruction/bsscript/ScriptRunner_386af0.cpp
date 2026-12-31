// Source exposure: mixed (names, declarations and the body from the sibling momusdigital/f4_decomp@ac7151ed; declarations from ScriptRunner_3860e0.h; the pinned image listing; one line of the sibling momusdigital/fnv_decomp@2b07cb3e that the origin check names, from which nothing was taken).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body cited below; the declarations come from ScriptRunner_3860e0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x386af0 ScriptRunner::GetNextLine
// CI hash: 0x386af0 ?GetNextLine@ScriptRunner@@QEAA_NPEAVScript3860e0@@AEAW4SCRIPT_OUTPUT@@AEAIAEAHPEAPEAVTESObjectREFR@@_N@Z
// Labels: in the header of this unit.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_7_o2.cpp:14
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscriptrunmanager.cpp:41 resembles ScriptRunner::GetNextLine (named by the origin check; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ScriptRunner::GetNextLine, from src/f4staging/f4blk_140550000_7_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ScriptRunner_386af0.h"

// For a call on an object the code of the function follows the index of the object. The object is looked up unless a_skip is
// set; one that is neither there nor held by a variable is reported as an error, and the function returns false. a_owner keeps what
// the caller put there when the lookup finds no form, and an object of the caller counts as found.
bool ScriptRunner::GetNextLine(Script3860e0* a_script, SCRIPT_OUTPUT& a_expression, std::uint32_t& a_offset, std::int32_t& a_lineSize,
                               TESObjectREFR** a_owner, bool a_skip)
{
    a_lineSize = 0;
    a_expression = static_cast<SCRIPT_OUTPUT>(a_script->ReadShort(a_offset));
    a_offset += sizeof(std::int16_t);
    if (a_expression == Reference) {
        bool               isVariable = false;
        const std::int32_t index = a_script->ReadShort(a_offset);
        a_offset += sizeof(std::int16_t);
        if (!a_skip) {
            SCRIPT_REFERENCED_OBJECT* object = a_script->GetReferencedObject(index, m_currentVars);
            if (object) {
                isVariable = object->variableID > 0;
                if (object->form) {
                    *a_owner = dynamic_cast<TESObjectREFR*>(object->form);
                }
            }
        }
        a_expression = static_cast<SCRIPT_OUTPUT>(a_script->ReadShort(a_offset));
        a_offset += sizeof(std::int16_t);
        if (!a_skip && !*a_owner && !isVariable) {
            const SCRIPT_FUNCTION3860e0* function = ScriptCompiler::GetFunctionDef(a_expression);
            if (function) {
                ScriptError(a_script, g_text1844e20, function->name, a_script->GetFormEditorID());
            } else {
                ScriptError(a_script, g_text1844e70, a_script->GetFormEditorID());
            }
            return false;
        }
    } else {
        *a_owner = nullptr;
    }
    a_lineSize = a_script->ReadShort(a_offset);
    a_offset += sizeof(std::int16_t);
    return true;
}
