// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// EnchantmentItem, EnchantmentItem::Copy, EnchantmentItem::SetCastingType, EnchantmentItem::SetDelivery, Member3063f870, Member3063f870::Slot04, Member3063f870::SetName63f870, Arg2View63f870, Arg2View63f870::Init63f930, GetDefaultObject63f870, Outer63f870, Inner63f870, Mid63f870, SubObject63f870, SubObject63f870::Slot05: GUESS(low); local stand-ins declaring only the slots, members and calls this function touches; EnchantmentItem::Slot01 to EnchantmentItem::Slot56
#pragma once

#include <cstdint>
#include <cstddef>

struct SubObject63f870
{
    virtual ~SubObject63f870();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void* Slot05();  // 05
};

struct Mid63f870
{
    std::uint8_t    unk00[0x20];  // 00
    SubObject63f870 sub;          // 20
};

struct Inner63f870
{
    std::uint8_t unk00[0x10];  // 00
    Mid63f870*   mid;         // 10
};

struct Outer63f870
{
    Inner63f870* inner;  // 00
};

struct Member3063f870
{
    virtual ~Member3063f870();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual std::int32_t Slot04();  // 04
    void SetName63f870(void* a_value);

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(Member3063f870) == 0x28, "member30 size");

struct Arg2View63f870
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t field10;     // 10
    void Init63f930(void* a_this);
};

void* GetDefaultObject63f870(std::uint32_t a_id);

class EnchantmentItem
{
public:
    virtual ~EnchantmentItem();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Copy(void* a_form);  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void SetCastingType(std::uint32_t a_type);  // 54
    virtual void Slot55();  // 55
    virtual void SetDelivery(std::uint32_t a_type);  // 56
    void Function63f870(Arg2View63f870* a_arg2, bool a_flag);  // compared: 0x63f870

    std::uint8_t  unk08[0x28];       // 08
    Member3063f870 member30;         // 30
    Outer63f870*  field58;           // 58
    std::uint64_t unk60;  // 60
    std::uint32_t field68;           // 68
    std::uint8_t unk6C[0x50];
    std::uint32_t unkBC;
};
static_assert(sizeof(EnchantmentItem) == 0xC0, "EnchantmentItem size");
static_assert(offsetof(EnchantmentItem, member30) == 0x30, "member30 offset");
static_assert(offsetof(EnchantmentItem, field58) == 0x58, "field58 offset");
static_assert(offsetof(EnchantmentItem, field68) == 0x68, "field68 offset");
