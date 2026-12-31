// Source exposure: mixed (the pinned image listing, community declarations, RTTI, CrashLogger PDB names, a Fallout 4 sibling name and sibling comparisons).
// Code origin: original reconstruction from the pinned image listing; the steps after the search follow the merged bsscript/GameFunctions_350bc0.cpp.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:25926 resembles NiObject::IsKindOf (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_4_f2.cpp:94 resembles NiObject::IsKindOf (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:25688 resembles IsKindOf (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunc::handler::PlayExplosion: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script, NiRTTI, NiObject, NiObjectNET, NiAVObject, NiNode, NiTimeController, NiControllerManager, NiControllerSequence, NiTObjectArray, NiTObjectArray::capacity, BSFixedString, GetSequenceByName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, spelled as in bsscript/GameFunctions_350bc0.h, whose NiObject has no result for the slots used here
// BSFixedStringCS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name as in bscore/BSFixedStringCS_14dd760.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_4_f4.cpp:215 (BSFixedStringCS, name only)
// specialIdleAreaEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local spelling of specialIdle_AreaEffect in unmapped/support/FixedStrings_153a00.h
// GetCRC32: GUESS(low); name as in bsscript/BSTHashMap_14b0e40.h
// FixedStrings, SequenceMap_374a30, SequenceMap_374a30::capacity, Entry, sentinel, entries, IsKindOf, refCount, g_rtti331dd58, g_text209a6c0, Slot*, unk*, a_*: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;

// A pooled string: equal strings share their characters.
class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// A pooled string of its own type over the same storage; its implicit destructor is at 0x1c69f0.
class BSFixedStringCS : public BSFixedString
{
public:
    BSFixedStringCS(const BSFixedString& a_other);  // callee at 0xeb1040
};

// The shared table of names; only the one used here is named.
class FixedStrings
{
public:
    FixedStrings();   // callee at 0x224be0
    ~FixedStrings();  // callee at 0x153a00

    // The table is built on first use.
    static FixedStrings& GetSingleton()
    {
        static FixedStrings instance;
        return instance;
    }

    std::uint8_t  unk000[0x60];           // 000
    BSFixedString specialIdleAreaEffect;  // 060
    std::uint8_t  unk068[0x588];          // 068
};
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");

// The hash of a key, as the scatter tables take it.
void GetCRC32(std::uint32_t& a_hash, std::uint64_t a_key);  // callee at 0xce25f0

class NiRTTI
{
public:
    const char*   name;  // 00
    const NiRTTI* base;  // 08
};

class NiNode;

class NiObject
{
public:
    virtual ~NiObject();
    virtual void          Slot01();
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();

    // Whether the type of the object is the given one or descends from it.
    bool IsKindOf(const NiRTTI& a_type) const
    {
        for (const NiRTTI* type = GetRTTI(); type; type = type->base) {
            if (type == &a_type) {
                return true;
            }
        }
        return false;
    }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiTimeController : public NiObject
{
public:
    enum Flag : std::uint16_t
    {
        kActive = 1 << 3
    };

    std::uint16_t     flags;        // 10
    std::uint8_t      unk12[0x2E];  // 12
    NiTimeController* next;         // 40
};
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController::next offset");

class NiObjectNET : public NiObject
{
public:
    std::uint8_t      unk10[0x8];   // 10
    NiTimeController* controllers;  // 18
};
static_assert(offsetof(NiObjectNET, controllers) == 0x18, "NiObjectNET::controllers offset");

class NiAVObject : public NiObjectNET
{
};

class NiNode : public NiAVObject
{
};

class NiControllerSequence : public NiObject
{
public:
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    bool Activate(std::uint8_t a_interpIndex, bool a_maxOffset, float a_seqWeight, float a_easeInTime,
                  NiControllerSequence* a_partnerSequence, bool a_transition);  // callee at 0xf57d50

    BSFixedString name;         // 10
    std::uint8_t  unk18[0x54];  // 18
    float         offset;       // 6C
};
static_assert(offsetof(NiControllerSequence, offset) == 0x6C, "NiControllerSequence::offset offset");

class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    NiControllerSequence** data;       // 08
    std::uint16_t          capacity;   // 10
    std::uint16_t          freeIndex;  // 12
    std::uint32_t          unk14;      // 14
};
static_assert(sizeof(NiTObjectArray) == 0x18, "NiTObjectArray size");

// The sequences of a manager by name.
class SequenceMap_374a30
{
public:
    struct Entry
    {
        BSFixedString         key;    // 00
        NiControllerSequence* value;  // 08
        Entry*                next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C
    std::uint64_t unk10;       // 10
    const Entry*  sentinel;    // 18
    std::uint64_t unk20;       // 20
    Entry*        entries;     // 28
};
static_assert(sizeof(SequenceMap_374a30) == 0x30, "map size");

class NiControllerManager : public NiTimeController
{
public:
    // The sequence of the given name, or null.
    NiControllerSequence* GetSequenceByName(const BSFixedString& a_name) const
    {
        NiControllerSequence* result = nullptr;
        BSFixedStringCS       key(a_name);
        std::uint32_t         hash;
        GetCRC32(hash, reinterpret_cast<std::uint64_t>(key.data));
        if (stringMap.entries) {
            const SequenceMap_374a30::Entry* entry = &stringMap.entries[hash & (stringMap.capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key.data == key.data) {
                        result = entry->value;
                        break;
                    }
                    entry = entry->next;
                } while (entry != stringMap.sentinel);
            }
        }
        return result;
    }

    NiTObjectArray     sequenceArray;  // 48
    std::uint8_t       unk60[0x10];    // 60
    SequenceMap_374a30 stringMap;      // 70
};
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "NiControllerManager::sequenceArray offset");
static_assert(offsetof(NiControllerManager, stringMap) == 0x70, "NiControllerManager::stringMap offset");

extern const NiRTTI g_rtti331dd58;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The first name of the table of animation groups.
extern const char* g_text209a6c0;

class ConsoleFunc
{
public:
    class handler
    {
    public:
        static bool PlayExplosion(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x374a30
    };
};
