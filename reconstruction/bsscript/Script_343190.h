// Source exposure: mixed (pinned image, prior project draft and merged loaders, community declarations, CrashLogger names, RTTI, sibling names, symbols and fo4-private string declarations through project headers).
// Code origin: adapted from drafts/sse-steam-1-7-104/include/343190/Script_343190.h with the shared string and form declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: constructors, allocation, ScriptVariable::ReadName and BSSimpleList::Append from that draft. Append follows bsscript/Script_3437a0.h.
// Script: STANDIN EXE_RTTI
// Script::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// Script::header, Script::text, Script::data, Script::profilerTimer, Script::questScriptDelay, Script::questScriptGetSecondsBuffer, Script::parentQuest, Script::refObjects, Script::variables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SCRIPT_HEADER, TESQuest, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SCRIPT_REFERENCED_OBJECT, ScriptVariable: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_REFERENCED_OBJECT::editorID, SCRIPT_REFERENCED_OBJECT::form, SCRIPT_REFERENCED_OBJECT::variableID, ScriptVariable::name, BSSimpleList::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// BSStringT, DynamicMemoryManagementPol, Set, Init: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; from bscore/BSStringT_10d660.h
// ScriptName: GUESS(low); the string specialization of the shared Set method, named as in bsscript/ScriptVariable_387520.h
// SCRIPT_HEADER::unk00, ::unk04, ::unk08, ::unk0C, ::unk10, SCRIPT_HEADER::SwapBytes: GUESS(low)
// SCRIPT_REFERENCED_OBJECT::SCRIPT_REFERENCED_OBJECT, ScriptVariable::ScriptVariable, ScriptVariable::operator new, ScriptVariable::ReadLocalData, ScriptVariable::ReadName, ScriptVariable::local, ScriptLocal, ScriptLocal::id, ::value, ::isInteger: GUESS(low)
// BSSimpleList::Entry, ::value, ::link, ::AddLast, ::Append, ScriptHeapObject, kScriptFormType, Script::SubrecordType: GUESS(low); the enumerators name the subrecord tags tested during loading
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSStringT_10d660.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class TESQuest;

constexpr std::uint32_t kScriptFormType = 0x13;

// Script records and list nodes use the engine heap.
struct ScriptHeapObject
{
    // Allocate the record or list entry from the engine heap.
    static void* operator new(std::size_t a_bytes)
    {
        return MemoryManager::Instance().Allocate(a_bytes, 0, false);
    }
};

using ScriptName = BSStringT<char, -1, DynamicMemoryManagementPol>;

struct SCRIPT_HEADER
{
    // Swaps the byte order of the header words.
    void SwapBytes();

    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t unk04;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t unk10;
};
static_assert(0x14 == sizeof(SCRIPT_HEADER), "script header is five dwords");

struct SCRIPT_REFERENCED_OBJECT : public ScriptHeapObject
{
    // An empty record: no name, no form, no variable.
    SCRIPT_REFERENCED_OBJECT() :
        form(nullptr), variableID(0) {}

    // 00
    ScriptName editorID;
    // 10
    TESForm* form;
    // 18
    std::uint32_t variableID;
};
static_assert(0x20 == sizeof(SCRIPT_REFERENCED_OBJECT), "referenced object size");

struct ScriptLocal
{
    // 00
    std::uint32_t id;
    // 08
    double value;
    // 10
    bool isInteger;
};
static_assert(0x18 == sizeof(ScriptLocal), "local value is three words");

struct ScriptVariable
{
    static void* operator new(std::size_t a_bytes);

    ScriptVariable();

    void ReadLocalData(TESFile* a_mod);

    // Reads the variable name subrecord.
    void ReadName(TESFile* a_mod)
    {
        AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
        void* text = buffer.QPtr();
        a_mod->ReadData(text, kEditorIDReadLimit);
        name.Set(static_cast<const char*>(text));
    }

    // 00
    ScriptLocal local;
    // 18
    ScriptName name;
};
static_assert(0x18 == offsetof(ScriptVariable, name), "variable name offset");
static_assert(0x28 == sizeof(ScriptVariable), "variable record is five words");

template <class T>
class BSSimpleList
{
public:
    struct Entry : public ScriptHeapObject
    {
        // A last entry holding one item.
        explicit Entry(T a_value) :
            value(a_value), link(nullptr) {}

        T      value;
        Entry* link;
    };

    // Appends the item at the end of the list; a_create, when given, builds the new entry.
    void AddLast(const T& a_item, Entry* (*a_create)(T, void*), void* a_data);

    // Appends the item, filling the empty head entry first.
    void Append(T a_item)
    {
        if (a_item) {
            Entry* tail = &head;
            while (tail->link) {
                tail = tail->link;
            }
            if (tail->value) {
                tail->link = new Entry(a_item);
            } else {
                tail->value = a_item;
            }
        }
    }

    Entry head;
};

class Script : public TESForm
{
public:
    // Subrecord tags of a script record, as the 32-bit values the file stores.
    enum SubrecordType : std::int32_t
    {
        kHeaderChunk = 0x52484353,
        kCompiledDataChunk = 0x41444353,
        kLocalDataChunk = 0x44534C53,
        kVariableNameChunk = 0x52564353,
        kObjectRefChunk = 0x4F524353,
        kVariableRefChunk = 0x56524353,
        kQuestChunk = 0x4D414E51,
        kReferenceChunk = 0x4D414E52,
        kEditorIDChunk = 0x44494445,
        kScriptDataChunk = 0x44414D56,
        kObjectBoundsChunk = 0x444E424F
    };

    bool Load(TESFile* a_mod) override;

    // 20
    SCRIPT_HEADER header;
    // 38
    char* text;
    // 40
    char* data;
    // 48
    float profilerTimer;
    // 4C
    float questScriptDelay;
    // 50
    float questScriptGetSecondsBuffer;
    // 58
    TESQuest* parentQuest;
    // 60
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects;
    // 70
    BSSimpleList<ScriptVariable*> variables;
};
static_assert(0x20 == offsetof(Script, header), "script header offset");
static_assert(0x58 == offsetof(Script, parentQuest), "parent quest offset");
static_assert(0x60 == offsetof(Script, refObjects), "script reference list offset");
static_assert(0x70 == offsetof(Script, variables), "script variable list offset");
static_assert(0x80 == sizeof(Script), "script size");
