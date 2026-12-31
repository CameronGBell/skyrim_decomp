// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASEnvironment, GASGlobalContext: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views, because the merged ones either lack the slots and names used here or bring a string node without its lower-case form
// globalContext, version: CRASHLOGGER_PDB(59818@2026.10.24)
// globalObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter, GASObject, GASValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GASValue::SetAsCharacter: GUESS(low); as in the merged GASValue_d0d5c0.h
// GASValue::SetAsObject: GUESS(low); as SetAsObject_d0d6d0 in the merged GASFnCall_d0c840.h
// GASEnvironment::FindRootd1e890, target, RootLookupd1e890, name, result, RootResultd1e890, kNotRoot, kFound, kNoSuchLevel, kLastVersionIgnoringCase, a_lookup, Code, code, a_code: GUESS(low)
// GASValue::type, propertyFlags, character, object, unk10, CharacterHandled1e890, a_character, a_object: GUESS(low); the layout as in the merged GASFnCall_d0c840.h
// Functiond4c9c0, a_text, a_endPtr, a_caseSensitive: GUESS(low)
// GFxASCharacter::GetLevelMovie, GFxASCharacter::GetRootMovie, a_level, a_index, a_name, GetBuiltin, Equals, EqualsIgnoringCase, builtins, BuiltinIndex, kGlobalName, kRootName, kBuiltinCount, unk000, unk4F8, unk00: GUESS(low); the names come from what the function does with them
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C: GUESS(low)
// Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18: GUESS(low)
// GASString, GASStringNode: from GASStringNode_d0aa20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASStringNode_d0aa20.h"

class GASObject;
class CharacterHandled1e890;

// Something on the stage that scripts can use as an object.
class GFxASCharacter
{
public:
    virtual void Slot00();                                           // 00
    virtual void Slot01();                                           // 01
    virtual void Slot02();                                           // 02
    virtual void Slot03();                                           // 03
    virtual void Slot04();                                           // 04
    virtual void Slot05();                                           // 05
    virtual void Slot06();                                           // 06
    virtual void Slot07();                                           // 07
    virtual void Slot08();                                           // 08
    virtual void Slot09();                                           // 09
    virtual void Slot0A();                                           // 0A
    virtual void Slot0B();                                           // 0B
    virtual void Slot0C();                                           // 0C
    virtual void Slot0D();                                           // 0D
    virtual void Slot0E();                                           // 0E
    virtual void Slot0F();                                           // 0F
    virtual void Slot10();                                           // 10
    virtual void Slot11();                                           // 11
    virtual void Slot12();                                           // 12
    virtual void Slot13();                                           // 13
    virtual void Slot14();                                           // 14
    virtual void Slot15();                                           // 15
    virtual void Slot16();                                           // 16
    virtual void Slot17();                                           // 17
    virtual void Slot18();                                           // 18
    virtual GFxASCharacter* GetLevelMovie(std::uint32_t a_level);  // 19
    virtual GFxASCharacter* GetRootMovie(std::uint32_t a_level);   // 1A
};

// A script value.
class GASValue
{
public:
    void SetAsCharacter(GFxASCharacter* a_character);  // callee at 0xd0d5c0
    void SetAsObject(GASObject* a_object);             // callee at 0xd0d6d0

    std::uint8_t type;           // 00
    std::uint8_t propertyFlags;  // 01
    union                        // 08, what the type says
    {
        CharacterHandled1e890* character;
        GASObject*             object;
    };
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// The state that all script code of one movie shares.
class GASGlobalContext
{
public:
    // The places of two names in the list below.
    enum BuiltinIndex
    {
        kGlobalName = 63,
        kRootName = 64,
        kBuiltinCount = 157,
    };

    GASStringNode* GetBuiltin(BuiltinIndex a_index) const { return builtins[a_index]; }

    // Whether a name is the one from the list.
    bool Equals(BuiltinIndex a_index, const GASString& a_name) const { return GetBuiltin(a_index) == a_name.node; }

    // Whether a name is the one from the list when upper and lower case do not differ.
    bool EqualsIgnoringCase(BuiltinIndex a_index, const GASString& a_name) const
    {
        if (!a_name.node->lowercase) {
            a_name.node->ResolveLowercase();
        }
        return GetBuiltin(a_index)->lowercase == a_name.node->lowercase;
    }

    std::uint64_t  unk000[2];                // 000
    GASStringNode* builtins[kBuiltinCount];  // 010
    std::uint64_t  unk4F8[11];               // 4F8
    GASObject*     globalObject;             // 550
};
static_assert(offsetof(GASGlobalContext, globalObject) == 0x550, "GASGlobalContext::globalObject offset");

// What to look up and where to put it.
struct RootLookupd1e890
{
    const GASString* name;    // 00
    GASValue*        result;  // 08
};

// How the look-up ended.
struct RootResultd1e890
{
    enum Code : std::uint8_t
    {
        kNotRoot = 0,
        kFound = 1,
        kNoSuchLevel = 2
    };

    RootResultd1e890(Code a_code) : code(a_code) {}

    Code code;  // 00
};

// The state of the script code that runs.
class GASEnvironment
{
public:
    // Names are compared without regard to case up to this version of the movie file.
    static constexpr std::uint8_t kLastVersionIgnoringCase = 6;

    // Finds the root movie, the global object or the movie of a level by its name.
    RootResultd1e890 FindRootd1e890(const RootLookupd1e890& a_lookup);  // compared: 0xd1e890

    std::uint8_t      unk000[0xE8];   // 000
    GFxASCharacter*   target;         // 0E8
    GASGlobalContext* globalContext;  // 0F0
    std::uint8_t      version;        // 0F8
};
static_assert(offsetof(GASEnvironment, version) == 0xF8, "GASEnvironment::version offset");

// Reads the number of a level from bare digits or from the name of the level; -1 when it is neither.
std::int32_t Functiond4c9c0(const char* a_text, char** a_endPtr, bool a_caseSensitive);  // callee at 0xd4c9c0, as in the merged unmapped/support/FreeFunction_d4c9c0.h
