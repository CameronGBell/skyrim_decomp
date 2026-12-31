// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, NiAVObject, NiNode, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function6b2330, ItemData6b2330, NodeNameTable6b2330, GlobalState6b2330, Function1544f0, Function2887e0, Function288950, Function64e180, Function665980, Functioneb12c0, GetBoneFromName, AsNode, DetachChildAt, Slot00..Slot39, data, g_state219e5d0, unk08, unkB0, unkD8, unkF4, unk110, unk118, unk120, unk122, unk19D, unk270, a_item, a_equip, a_root, a_sheath, a_name, a_arg2, a_kind, a_flag, a_other, a_child, a_index, a_dst, a_src, kind, table, obj, node, i, child, primary, secondary: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* data;  // 00
};

class NiNode;

class NiAVObject
{
public:
    virtual void Slot00();      // 00
    virtual void Slot01();      // 01
    virtual void Slot02();      // 02
    virtual NiNode* AsNode();   // 03
    virtual void Slot04();      // 04
    virtual void Slot05();      // 05
    virtual void Slot06();      // 06
    virtual void Slot07();      // 07
    virtual void Slot08();      // 08
    virtual void Slot09();      // 09
    virtual void Slot0A();      // 0A
    virtual void Slot0B();      // 0B
    virtual void Slot0C();      // 0C
    virtual void Slot0D();      // 0D
    virtual void Slot0E();      // 0E
    virtual void Slot0F();      // 0F
    virtual void Slot10();      // 10
    virtual void Slot11();      // 11
    virtual void Slot12();      // 12
    virtual void Slot13();      // 13
    virtual void Slot14();      // 14
    virtual void Slot15();      // 15
    virtual void Slot16();      // 16
    virtual void Slot17();      // 17
    virtual void Slot18();      // 18
    virtual void Slot19();      // 19
    virtual void Slot1A();      // 1A
    virtual void Slot1B();      // 1B
    virtual void Slot1C();      // 1C
    virtual void Slot1D();      // 1D
    virtual void Slot1E();      // 1E
    virtual void Slot1F();      // 1F
    virtual void Slot20();      // 20
    virtual void Slot21();      // 21
    virtual void Slot22();      // 22
    virtual void Slot23();      // 23
    virtual void Slot24();      // 24
    virtual void Slot25();      // 25
    virtual void Slot26();      // 26
    virtual void Slot27();      // 27
    virtual void Slot28();      // 28
    virtual void Slot29();      // 29
    virtual void Slot2A();      // 2A
    virtual void Slot2B();      // 2B
    virtual void Slot2C();      // 2C
    virtual void Slot2D();      // 2D
    virtual void Slot2E();      // 2E
    virtual void Slot2F();      // 2F
    virtual void Slot30();      // 30
    virtual void Slot31();      // 31
    virtual void Slot32();      // 32
    virtual void Slot33();      // 33
    virtual void Slot34();      // 34
    virtual void Slot35();      // 35
    virtual void Slot36();      // 36
    virtual void Slot37();      // 37
    virtual void Slot38();      // 38
    virtual void Slot39();      // 39
    virtual void DetachChildAt(std::uint32_t a_index);  // 3A

    NiAVObject* GetBoneFromName(const BSFixedString* a_name, bool a_arg2);  // callee at 0xFDDAC0

    std::uint8_t  unk08[0xEC];  // 08
    std::uint32_t unkF4;        // F4
    std::uint8_t  unkF8[0x18];  // F8
};
static_assert(offsetof(NiAVObject, unkF4) == 0xF4, "NiAVObject::unkF4 offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    std::uint8_t  unk110[0x08];  // 110
    NiAVObject**  unk118;        // 118
    std::uint16_t unk120;        // 120
    std::uint16_t unk122;        // 122
};
static_assert(offsetof(NiNode, unk118) == 0x118, "NiNode::unk118 offset");
static_assert(offsetof(NiNode, unk122) == 0x122, "NiNode::unk122 offset");

struct ItemData6b2330
{
    std::uint8_t unk00[0x19D];  // 000
    std::int8_t  unk19D;        // 19D
};
static_assert(offsetof(ItemData6b2330, unk19D) == 0x19D, "ItemData6b2330::unk19D offset");

struct NodeNameTable6b2330
{
    std::uint8_t  unk00[0xB0];    // 000
    BSFixedString unkB0;          // 0B0
    std::uint8_t  unkB8[0x20];    // 0B8
    BSFixedString unkD8;          // 0D8
    std::uint8_t  unkE0[0x190];   // 0E0
    BSFixedString unk270;         // 270
};
static_assert(offsetof(NodeNameTable6b2330, unkB0) == 0xB0, "NodeNameTable6b2330::unkB0 offset");
static_assert(offsetof(NodeNameTable6b2330, unkD8) == 0xD8, "NodeNameTable6b2330::unkD8 offset");
static_assert(offsetof(NodeNameTable6b2330, unk270) == 0x270, "NodeNameTable6b2330::unk270 offset");

class GlobalState6b2330
{
public:
    void Function64e180(NiAVObject* a_child);  // callee at 0x64E180
};

NodeNameTable6b2330* Function1544f0();  // callee at 0x1544F0
const BSFixedString* Function2887e0(std::int32_t a_kind);  // callee at 0x2887E0
const BSFixedString* Function288950(std::int32_t a_kind, std::int32_t a_flag);  // callee at 0x288950
bool Functioneb12c0(const BSFixedString* a_name, const char* a_other);  // callee at 0xEB12C0
void Function665980(NiAVObject* a_root, const BSFixedString* a_dst, const BSFixedString* a_src, bool a_flag);  // callee at 0x665980

extern GlobalState6b2330* g_state219e5d0;

// Partial standalone view: Function6b2330 accesses no member or base offset of PlayerCharacter.
class PlayerCharacter
{
public:
    void Function6b2330(ItemData6b2330* a_item, bool a_equip, NiAVObject* a_root, bool a_sheath);  // compared: 0x6b2330
};
