// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// ScriptCompiler, Compile: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptForm, ScriptCompileString, ScriptCompileState, CompileInternal, GetEditorID, Set, HasEditorID, GetScriptTypeName, g_inGetEditorID, g_scriptTypeNames, text38, text00, type0C, name10, flag24, script70, unk08, unk10, unk25, unk78, Slot00..Slot49: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class ScriptForm
{
public:
    virtual void        Slot00();
    virtual void        Slot01();
    virtual void        Slot02();
    virtual void        Slot03();
    virtual void        Slot04();
    virtual void        Slot05();
    virtual void        Slot06();
    virtual void        Slot07();
    virtual void        Slot08();
    virtual void        Slot09();
    virtual void        Slot10();
    virtual void        Slot11();
    virtual void        Slot12();
    virtual void        Slot13();
    virtual void        Slot14();
    virtual void        Slot15();
    virtual void        Slot16();
    virtual void        Slot17();
    virtual void        Slot18();
    virtual void        Slot19();
    virtual void        Slot20();
    virtual void        Slot21();
    virtual void        Slot22();
    virtual void        Slot23();
    virtual void        Slot24();
    virtual void        Slot25();
    virtual void        Slot26();
    virtual void        Slot27();
    virtual void        Slot28();
    virtual void        Slot29();
    virtual void        Slot30();
    virtual void        Slot31();
    virtual void        Slot32();
    virtual void        Slot33();
    virtual void        Slot34();
    virtual void        Slot35();
    virtual void        Slot36();
    virtual void        Slot37();
    virtual void        Slot38();
    virtual void        Slot39();
    virtual void        Slot40();
    virtual void        Slot41();
    virtual void        Slot42();
    virtual void        Slot43();
    virtual void        Slot44();
    virtual void        Slot45();
    virtual void        Slot46();
    virtual void        Slot47();
    virtual void        Slot48();
    virtual void        Slot49();
    virtual const char* GetEditorID();  // 190

    std::uint8_t unk08[0x30];  // 08
    void*        text38;       // 38
};
static_assert(offsetof(ScriptForm, text38) == 0x38, "ScriptForm::text38 offset");

struct ScriptCompileString
{
    void Set(const char* a_str, bool a_flag);  // external: 0x10d710

    std::uint8_t unk00[0x14];  // 00
};
static_assert(sizeof(ScriptCompileString) == 0x14, "ScriptCompileString size");

struct ScriptCompileState
{
    ScriptCompileState();   // external: 0x346e80
    ~ScriptCompileState();  // external: 0x347070

    void*               text00;       // 00
    std::uint8_t        unk08[0x04];  // 08
    std::int32_t        type0C;       // 0C
    ScriptCompileString name10;       // 10
    std::uint8_t        flag24;       // 24
    std::uint8_t        unk25[0x4B];  // 25
    ScriptForm*         script70;     // 70
    std::uint8_t        unk78[0x10];  // 78
};
static_assert(offsetof(ScriptCompileState, type0C) == 0x0C, "ScriptCompileState::type0C offset");
static_assert(offsetof(ScriptCompileState, name10) == 0x10, "ScriptCompileState::name10 offset");
static_assert(offsetof(ScriptCompileState, flag24) == 0x24, "ScriptCompileState::flag24 offset");
static_assert(offsetof(ScriptCompileState, script70) == 0x70, "ScriptCompileState::script70 offset");
static_assert(sizeof(ScriptCompileState) == 0x88, "ScriptCompileState size");

extern bool        g_inGetEditorID;     // external: 0x21a3788
extern const char* g_scriptTypeNames[];  // external: 0x2096100

inline bool HasEditorID(ScriptForm* a_script)
{
    g_inGetEditorID = true;
    const char* editorId = a_script->GetEditorID();
    g_inGetEditorID = false;
    return editorId != nullptr && static_cast<std::uint32_t>(std::strlen(editorId)) != 0u;
}

inline const char* GetScriptTypeName(std::int32_t a_type)
{
    return g_scriptTypeNames[a_type];
}

// Console script compiler that prepares a compilation state and delegates to the internal compiler pass.
class ScriptCompiler
{
public:
    bool Compile(ScriptForm* a_script, void* a_unused, std::int32_t a_type);  // compared: 0x347930
    bool CompileInternal(ScriptForm* a_script, ScriptCompileState* a_state);  // external: 0x34a280
};
