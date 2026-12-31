// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and from bsscript/ScriptRunner_3860e0.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; the declarations come from ScriptRunner_3860e0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x386c70 ScriptRunner::EndianNextLine
// CI hash: 0x386c70 ?EndianNextLine@ScriptRunner@@QEAA_NPEAVScript3860e0@@AEAW4SCRIPT_OUTPUT@@AEAIAEAHPEAPEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_7_o2.cpp:183
// Adapted bodies: ScriptRunner::EndianNextLine, from src/f4staging/f4blk_140550000_7_o2.cpp (0x140557340) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: in the header of this unit.
#include "ScriptRunner_386c70.h"

// Reads the next line of a script: the code, the object of a call and the size of the data that follow. Reports an
// error and returns false when the object of a call is missing and no variable holds it. a_owner keeps what the caller put there when
// the lookup finds no form, and an object of the caller counts as found.
bool ScriptRunner::EndianNextLine(Script3860e0* a_script, SCRIPT_OUTPUT& a_expression, std::uint32_t& a_offset, std::int32_t& a_lineSize,
                                  TESObjectREFR** a_owner)
{
    a_lineSize = 0;
    a_expression = static_cast<SCRIPT_OUTPUT>(a_script->ReadShort(a_offset));
    // The offset advances by the size of one 16-bit value of the compiled data.
    a_offset += sizeof(std::int16_t);
    if (a_expression == Reference) {
        const std::int32_t index = a_script->ReadShort(a_offset);
        a_offset += sizeof(std::int16_t);
        SCRIPT_REFERENCED_OBJECT* object = a_script->GetReferencedObject(index, m_currentVars);
        if (object && object->form) {
            *a_owner = dynamic_cast<TESObjectREFR*>(object->form);
        }
        a_expression = static_cast<SCRIPT_OUTPUT>(a_script->ReadShort(a_offset));
        a_offset += sizeof(std::int16_t);
        if (!*a_owner && (!object || object->variableID == 0)) {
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
