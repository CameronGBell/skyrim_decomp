// Source exposure: mixed (the pinned image listing; community and symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ButtonCharacter_dd82b0, GetMember, CharacterPart_dd82b0, ScriptPart_dd82b0, ScriptObject_dd82b0, Environment_dd82b0, GlobalContext_dd82b0, Name_dd82b0, NameNode_dd82b0, Value_dd82b0, SetAsObjectd0d6d0, GetStandardMemberConstantd35390, GetStandardMember, IsStandardMember, IsBuiltin, Slot00 to Slot47, PartSlot00 to PartSlot03, kStandardMemberBit, kGlobalName, kPrototypeName, kNameCount, unk00, unk08, unk10, hashAndFlags, node, builtins, unk4F8, globalObject, globalContext, unk18, prototype, scriptObject, unk0B0, a_environment, a_name, a_value, a_object, a_member, a_isSaved, a_index: GUESS(low) STANDIN
// GASRefCountBase: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// resourceID, createdFrame, parentClip, colorTransform, matrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); character layout from thirdparty/scaleform/GFxCharacter.h
// GFxSprite: EXE_RTTI; name from thirdparty/scaleform/GFxCharacterDef_e030c0.h
// depth, displayFlags: GUESS(low); same layout
#pragma once

#include "thirdparty/scaleform/GASFnCall_d0c840.h"

#include <cstddef>
#include <cstdint>

class ScriptObject_dd82b0;

// One interned string; equal strings share a node.
struct NameNode_dd82b0
{
    static constexpr std::uint32_t kStandardMemberBit = 29;

    std::uint64_t unk00[2];      // 00
    std::uint32_t unk10;         // 10
    std::uint32_t hashAndFlags;  // 14
};
static_assert(offsetof(NameNode_dd82b0, hashAndFlags) == 0x14, "NameNode_dd82b0::hashAndFlags offset");

struct Name_dd82b0
{
    // Tells whether the name can be one that every character has, such as its position.
    bool IsStandardMember() const { return (node->hashAndFlags >> NameNode_dd82b0::kStandardMemberBit) & 1; }

    NameNode_dd82b0* node;  // 00
};

struct Value_dd82b0
{
    void SetAsObjectd0d6d0(ScriptObject_dd82b0* a_object);  // callee at 0xd0d6d0
};

struct GlobalContext_dd82b0
{
    static constexpr std::size_t kGlobalName = 0x3F;
    static constexpr std::size_t kPrototypeName = 0x4E;
    static constexpr std::size_t kNameCount = 0x9D;

    std::uint64_t        unk00[2];              // 000
    NameNode_dd82b0*     builtins[kNameCount];  // 010
    std::uint64_t        unk4F8[0xB];           // 4F8
    ScriptObject_dd82b0* globalObject;          // 550
};
static_assert(offsetof(GlobalContext_dd82b0, globalObject) == 0x550, "GlobalContext_dd82b0::globalObject offset");

struct Environment_dd82b0
{
    bool IsBuiltin(const Name_dd82b0& a_name, std::size_t a_index) const { return a_name.node == globalContext->builtins[a_index]; }

    std::uint64_t         unk00[0x1E];    // 00
    GlobalContext_dd82b0* globalContext;  // F0
};
static_assert(offsetof(Environment_dd82b0, globalContext) == 0xF0, "Environment_dd82b0::globalContext offset");

// The part through which scripts reach the members of an object.
class ScriptPart_dd82b0
{
public:
    virtual void PartSlot00();
    virtual void PartSlot01();
    virtual void PartSlot02();
    virtual void PartSlot03();
    virtual bool GetMember(Environment_dd82b0* a_environment, const Name_dd82b0& a_name, Value_dd82b0* a_value);  // 04

    std::uint64_t        unk08;      // 08
    ScriptObject_dd82b0* prototype;  // 10
};
static_assert(sizeof(ScriptPart_dd82b0) == 0x18, "ScriptPart_dd82b0 size");

class ScriptObject_dd82b0 : public GASRefCountBase, public ScriptPart_dd82b0
{
};

class GFxSprite;

class CharacterPart_dd82b0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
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
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual bool GetStandardMember(std::int32_t a_member, Value_dd82b0* a_value, bool a_isSaved) const;  // 48

    std::int32_t GetStandardMemberConstantd35390(const Name_dd82b0& a_name) const;  // callee at 0xd35390

    std::uint64_t unk08[3];            // 08
    std::uint32_t resourceID;          // 20
    std::int32_t  depth;               // 24
    std::int64_t  createdFrame;        // 28
    GFxSprite*    parentClip;          // 30
    float         colorTransform[2][4];  // 38
    float         matrix[2][3];        // 58
    std::uint8_t  unk70[0x26];         // 70
    std::uint16_t displayFlags;        // 96
};
static_assert(sizeof(CharacterPart_dd82b0) == 0x98, "CharacterPart_dd82b0 size");

// A button. Its own script object is made only when a script needs it.
class ButtonCharacter_dd82b0 : public CharacterPart_dd82b0, public ScriptPart_dd82b0
{
public:
    bool GetMember(Environment_dd82b0* a_environment, const Name_dd82b0& a_name, Value_dd82b0* a_value) override;  // compared: 0xdd82b0

    std::uint64_t        unk0B0[0x13];  // 0B0
    ScriptObject_dd82b0* scriptObject;  // 148
};
static_assert(offsetof(ButtonCharacter_dd82b0, unk0B0) == 0xB0, "ButtonCharacter_dd82b0::unk0B0 offset");
static_assert(offsetof(ButtonCharacter_dd82b0, scriptObject) == 0x148, "ButtonCharacter_dd82b0::scriptObject offset");
