// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view, because no merged one has both the script interface and the handle
// ClearImageSubstitutor: CRASHLOGGER_PDB(59818@2026.10.24); the name that the merged DocView_d8fb50.h has for a member of the document
// DocViewd8ace0, ImageSubstitutord8ace0, CharacterHandled8ace0, CharacterBased8ace0, Characterd8ace0, StageOwnerd8ace0, ScriptLogd8ace0: STANDIN GUESS(low)
// SetImageSubstitutionsd8ace0, a_call, Text_1a30520, LogScriptWarning_cf67a0, a_format, AddImageSubstitution_d96d70, a_index, a_value: GUESS(low); what the message in the image is about
// ClearImageSubstitutor_d8fb50: GUESS(low); the merged DocView_d8fb50.h has the callee as a member of the document, but the receiver here is the text field
// CreateHandle_d31c90, GetHandle, GetOwnerd8ace0, handle, name, imageSubstitutor, flags, kLayoutChanged, document, log, found, a_block: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A: GUESS(low)
// unk00, unk000, unk038, unk08, unk20, unkB0, unkD8: GUESS(low)
// GASFnCall, GASValue, GASObject, GASObjectInterface, GASArrayObject, ASConstString, g_globalHeap3275ae0: from GASArrayProto_d67a50.h and GASFnCall_d0c840.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASArrayProto_d67a50.h"

extern const char Text_1a30520[];  // 0x1a30520, the message about an argument that is not an object

// Where the script code reports its errors.
class ScriptLogd8ace0
{
public:
    void LogScriptWarning_cf67a0(const char* a_format, ...);

    std::uint64_t unk00;  // 00
};

// Keeps the name of something on the stage.
class CharacterHandled8ace0
{
public:
    std::uint64_t unk00[2];  // 00
    ASConstString name;      // 10
};
static_assert(offsetof(CharacterHandled8ace0, name) == 0x10, "CharacterHandled8ace0::name offset");

// The names that stand for images in the text of a field.
class ImageSubstitutord8ace0
{
public:
    ~ImageSubstitutord8ace0();  // callee at 0xd8dde0
    static void operator delete(void* a_block) { g_globalHeap3275ae0->Free(a_block); }
};

// The document of a text field.
class DocViewd8ace0
{
public:
    static constexpr std::uint8_t kLayoutChanged = 0x02;

    // Drops the names that stand for images.
    void ClearImageSubstitutor()
    {
        delete imageSubstitutor;
        imageSubstitutor = nullptr;
    }

    std::uint8_t            unk000[0x30];      // 000
    ImageSubstitutord8ace0* imageSubstitutor;  // 030
    std::uint8_t            unk038[0x190];     // 038
    std::uint8_t            flags;             // 1C8
};
static_assert(offsetof(DocViewd8ace0, flags) == 0x1C8, "DocViewd8ace0::flags offset");

// The part of the movie that something on the stage belongs to.
class StageOwnerd8ace0
{
public:
    std::uint8_t           unk00[0xF0];  // 00
    CharacterHandled8ace0* handle;       // F0
};
static_assert(offsetof(StageOwnerd8ace0, handle) == 0xF0, "StageOwnerd8ace0::handle offset");

// What everything on the stage has in common. Partial view.
class CharacterBased8ace0
{
public:
    virtual void Slot00();                       // 00
    virtual void Slot01();                       // 01
    virtual void Slot02();                       // 02
    virtual void Slot03();                       // 03
    virtual void Slot04();                       // 04
    virtual void Slot05();                       // 05
    virtual void Slot06();                       // 06
    virtual void Slot07();                       // 07
    virtual void Slot08();                       // 08
    virtual void Slot09();                       // 09
    virtual void Slot0A();                       // 0A
    virtual void Slot0B();                       // 0B
    virtual void Slot0C();                       // 0C
    virtual void Slot0D();                       // 0D
    virtual void Slot0E();                       // 0E
    virtual void Slot0F();                       // 0F
    virtual void Slot10();                       // 10
    virtual void Slot11();                       // 11
    virtual void Slot12();                       // 12
    virtual void Slot13();                       // 13
    virtual void Slot14();                       // 14
    virtual void Slot15();                       // 15
    virtual void Slot16();                       // 16
    virtual void Slot17();                       // 17
    virtual void Slot18();                       // 18
    virtual void Slot19();                       // 19
    virtual void Slot1A();                       // 1A
    virtual StageOwnerd8ace0* GetOwnerd8ace0();  // 1B

    CharacterHandled8ace0* CreateHandle_d31c90();  // callee at 0xd31c90

    std::uint64_t   unk08[2];   // 08
    ScriptLogd8ace0 log;        // 18
    std::uint64_t   unk20[15];  // 20
};
static_assert(sizeof(CharacterBased8ace0) == 0x98, "CharacterBased8ace0 size");

// Something on the stage that scripts can use as an object.
class Characterd8ace0 :
    public CharacterBased8ace0,  // 00
    public GASObjectInterface    // 98
{
public:
    // Finds the handle: the character's own, a new one, or else that of its owner.
    CharacterHandled8ace0* GetHandle()
    {
        CharacterHandled8ace0* found = handle;
        if (!found) {
            found = CreateHandle_d31c90();
        }
        if (!found) {
            found = GetOwnerd8ace0()->handle;
        }
        return found;
    }

    std::uint64_t          unkB0[4];  // B0
    CharacterHandled8ace0* handle;    // D0
};
static_assert(offsetof(Characterd8ace0, handle) == 0xD0, "Characterd8ace0::handle offset");

// An editable text field.
class GFxEditTextCharacter : public Characterd8ace0
{
public:
    void ClearImageSubstitutor_d8fb50();  // callee at 0xd8fb50

    // Lets the text of one object stand for its image.
    void AddImageSubstitution_d96d70(const GASFnCall& a_call, std::uint32_t a_index, const GASValue& a_value);  // callee at 0xd96d70

    std::uint64_t   unkD8[8];  // D8
    DocViewd8ace0*  document;  // 118
};
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "GFxEditTextCharacter::document offset");

// Sets the names that stand for images in the text of a field. The script gets false as the result unless a callee sets another one.
void SetImageSubstitutionsd8ace0(const GASFnCall& a_call);  // compared: 0xd8ace0
