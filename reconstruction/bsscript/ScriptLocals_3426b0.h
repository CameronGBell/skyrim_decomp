// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; project units; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ScriptLocals, ScriptLocals::LoadGame, ScriptLocals::SetActionFlag, ScriptRunManager, ScriptRunManager::Instance, InitActionList, Script, TESForm, TESObjectREFR: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLoadGameBuffer, BGSLoadFormData, BGSLoadFormBuffer, LoadDataEndian, LoadVariableSizedValue, LoadFormID, GetReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// masterScript, actionList, localList: CRASHLOGGER_PDB(59818@2026.10.24)
// buffer, unk10, unk18, unk1C, unk20, bufferPosition, formID, size, uncompressedSize, unk0C, BGSLoadFormData::form, changeFlags, oldChangeFlags, BGSLoadFormData::flags, unk24, version: CRASHLOGGER_PDB(59818@2026.10.24)
// form, flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// scriptEffectData, ScriptEffectData, effectStart, effectFinish, secondsElapsed, ActionObject: GUESS(low); chosen here, some after similar names of the sibling
// SetVariableValue, ScriptVariable, ScriptVariable::id, ScriptVariable::value, VariableList342340, item, next, VariableInfo342340, unk00, kNoInfoIndex342340: GUESS(low); as bsscript/ScriptLocals_342340.h declares them
// t_infoOwner_tls_0x628, t_info_tls_0x618, t_infoData_tls_0x608, t_infoIndex_tls_0x610, a_id, a_value: GUESS(low); as bsscript/ScriptLocals_342340.h declares them
// ActionList, GetAction, unk08, apLoadGameBuffer, apData, auiSize, auiElementSize, arFormID, apScript, apRef, apLocals, apForm, auiFlag: GUESS(low); names chosen here
// MemoryManager: from the included header, labelled there
#pragma once

#include "../bscore/MemoryManager.h"

#include <cstdint>
#include <cstring>
class Script;
class TESForm;
class TESObjectREFR;
class ScriptLocals;

// The value of one script variable.
struct ScriptVariable
{
    std::uint32_t id;  // 00
    double value;      // 08
};

// A node of the variable list.
struct VariableList342340
{
    ScriptVariable* item;       // 00
    VariableList342340* next;  // 08
};

// The description of a variable that a second per-thread cache keeps.
struct VariableInfo342340
{
    std::uint8_t unk00[0x18];  // 00
    std::uint32_t id;          // 18
};

// The cached index when nothing is cached.
constexpr std::int32_t kNoInfoIndex342340 = -1;

// The cache of the last variable description looked up on this thread.
extern __declspec(thread) ScriptLocals* t_infoOwner_tls_0x628;
extern __declspec(thread) VariableInfo342340* t_info_tls_0x618;
extern __declspec(thread) void* t_infoData_tls_0x608;
extern __declspec(thread) std::int32_t t_infoIndex_tls_0x610;

// The part of a save buffer that reads plain values.
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();

    // external: 0x637e70
    void LoadDataEndian(void* apData, std::uint32_t auiSize, std::uint32_t auiElementSize);
    // external: 0x637e10
    std::uint32_t LoadVariableSizedValue();
    // external: 0x637ab0
    bool LoadFormID(std::uint32_t& arFormID);

    void* buffer;                  // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};

// The part of a save buffer that describes the form being loaded.
class BGSLoadFormData
{
public:
    // external: 0x6374d0
    TESObjectREFR* GetReference();

    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm* form;                   // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::int32_t flags;              // 20
    std::uint8_t unk24;              // 24
    std::uint8_t version;            // 25
};

// The buffer that a form is loaded from.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
};

// A form and what it did to the script.
struct ActionObject
{
    TESForm* form;
    std::uint32_t flags;
};

// A node of the action list.
struct ActionList
{
    ActionObject* item;
    ActionList* next;
};

// The state that a script keeps when a magic effect runs it.
struct ScriptEffectData
{
    bool effectStart;
    bool effectFinish;
    float secondsElapsed;
};

// The object that runs scripts.
class ScriptRunManager
{
public:
    // external: 0x386ea0
    static ScriptRunManager* Instance();
    // external: 0x387170
    bool InitActionList(Script* apScript, TESObjectREFR* apRef, ScriptLocals* apLocals);
};

// The variables and actions of a running script.
class ScriptLocals
{
public:
    // Reads the variables, the effect data and the action flag back from a save.
    void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    // Stores a variable's value and drops the description cache if it holds that variable.
    void SetVariableValue(std::uint32_t a_id, double a_value)
    {
        VariableList342340* node = localList;
        while (node && node->item) {
            ScriptVariable* variable = node->item;
            node = node->next;
            if (variable->id == a_id) {
                variable->value = a_value;
                if (t_infoOwner_tls_0x628 == this && t_info_tls_0x618 && t_info_tls_0x618->id == a_id) {
                    t_infoData_tls_0x608 = nullptr;
                    t_infoOwner_tls_0x628 = nullptr;
                    t_infoIndex_tls_0x610 = kNoInfoIndex342340;
                    t_info_tls_0x618 = nullptr;
                }
                return;
            }
        }
    }

    // The action entry of a form, or nothing.
    ActionObject* GetAction(TESForm* apForm) const
    {
        ActionObject* result = nullptr;
        for (ActionList* node = actionList; node && node->item; node = node->next) {
            if (node->item->form == apForm) {
                result = node->item;
                break;
            }
        }
        return result;
    }

    // Sets flags on the action entry of a form, if there is one.
    void SetActionFlag(TESForm* apForm, std::uint32_t auiFlag)
    {
        ActionObject* action = GetAction(apForm);
        if (action) {
            action->flags |= auiFlag;
        }
    }

    Script* masterScript;               // 00
    std::uint8_t unk08[8];              // 08
    ActionList* actionList;             // 10
    VariableList342340* localList;      // 18
    ScriptEffectData* scriptEffectData; // 20
};
