// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SubE8, BaseObj696a60, Process696a60, Singleton696a60, Pos696a60, PlayerCharacter, Function696a60, Function2ffba0, Function2163f0, Function224640, GetDistanceBetweenSquared, Function6a32c0, Slot00, Slot01, Slot70, Slot99, baseObject, subE8, pos54, currentProcess, flag137, unk128, unk00, unk48, unkF8, g_form31df300, g_flag20b71d0, g_singleton3230740, g_table331c4c8, g_player3230778, g_float191c7c8, g_float1b5be30, a_val, a_flag, a_table, a_node, a_obj, a_key, a_other, a_arg2, a_arg3, a_pos: GUESS(low) STANDIN
// Observed offsets: BaseObj696a60::subE8 (0xE8), Process696a60::flag137 (0x137), Singleton696a60::unk128 (0x128), PlayerCharacter::baseObject (0x40), PlayerCharacter::pos54 (0x54), PlayerCharacter::currentProcess (0xF8)
#pragma once

#include <cstddef>
#include <cstdint>

class SubE8
{
public:
    virtual void  Slot00();
    virtual float Slot01(std::uint32_t a_val);  // 01
};

class BaseObj696a60
{
public:
    std::uint8_t unk00[0xE8];  // 00
    SubE8        subE8;        // E8
};
static_assert(offsetof(BaseObj696a60, subE8) == 0xE8, "BaseObj696a60::subE8 offset");

class Process696a60
{
public:
    std::uint8_t unk00[0x137];  // 00
    bool         flag137;       // 137
};
static_assert(offsetof(Process696a60, flag137) == 0x137, "Process696a60::flag137 offset");

class Singleton696a60
{
public:
    std::uint8_t unk00[0x128];  // 00
    void*        unk128;        // 128
};
static_assert(offsetof(Singleton696a60, unk128) == 0x128, "Singleton696a60::unk128 offset");

struct Pos696a60
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class PlayerCharacter
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void  Slot0A();
    virtual void  Slot0B();
    virtual void  Slot0C();
    virtual void  Slot0D();
    virtual void  Slot0E();
    virtual void  Slot0F();
    virtual void  Slot10();
    virtual void  Slot11();
    virtual void  Slot12();
    virtual void  Slot13();
    virtual void  Slot14();
    virtual void  Slot15();
    virtual void  Slot16();
    virtual void  Slot17();
    virtual void  Slot18();
    virtual void  Slot19();
    virtual void  Slot1A();
    virtual void  Slot1B();
    virtual void  Slot1C();
    virtual void  Slot1D();
    virtual void  Slot1E();
    virtual void  Slot1F();
    virtual void  Slot20();
    virtual void  Slot21();
    virtual void  Slot22();
    virtual void  Slot23();
    virtual void  Slot24();
    virtual void  Slot25();
    virtual void  Slot26();
    virtual void  Slot27();
    virtual void  Slot28();
    virtual void  Slot29();
    virtual void  Slot2A();
    virtual void  Slot2B();
    virtual void  Slot2C();
    virtual void  Slot2D();
    virtual void  Slot2E();
    virtual void  Slot2F();
    virtual void  Slot30();
    virtual void  Slot31();
    virtual void  Slot32();
    virtual void  Slot33();
    virtual void  Slot34();
    virtual void  Slot35();
    virtual void  Slot36();
    virtual void  Slot37();
    virtual void  Slot38();
    virtual void  Slot39();
    virtual void  Slot3A();
    virtual void  Slot3B();
    virtual void  Slot3C();
    virtual void  Slot3D();
    virtual void  Slot3E();
    virtual void  Slot3F();
    virtual void  Slot40();
    virtual void  Slot41();
    virtual void  Slot42();
    virtual void  Slot43();
    virtual void  Slot44();
    virtual void  Slot45();
    virtual void  Slot46();
    virtual void  Slot47();
    virtual void  Slot48();
    virtual void  Slot49();
    virtual void  Slot4A();
    virtual void  Slot4B();
    virtual void  Slot4C();
    virtual void  Slot4D();
    virtual void  Slot4E();
    virtual void  Slot4F();
    virtual void  Slot50();
    virtual void  Slot51();
    virtual void  Slot52();
    virtual void  Slot53();
    virtual void  Slot54();
    virtual void  Slot55();
    virtual void  Slot56();
    virtual void  Slot57();
    virtual void  Slot58();
    virtual void  Slot59();
    virtual void  Slot5A();
    virtual void  Slot5B();
    virtual void  Slot5C();
    virtual void  Slot5D();
    virtual void  Slot5E();
    virtual void  Slot5F();
    virtual void  Slot60();
    virtual void  Slot61();
    virtual void  Slot62();
    virtual void  Slot63();
    virtual void  Slot64();
    virtual void  Slot65();
    virtual void  Slot66();
    virtual void  Slot67();
    virtual void  Slot68();
    virtual void  Slot69();
    virtual void  Slot6A();
    virtual void  Slot6B();
    virtual void  Slot6C();
    virtual void  Slot6D();
    virtual void  Slot6E();
    virtual void  Slot6F();
    virtual void* Slot70();  // 70 (+0x380)
    virtual void  Slot71();
    virtual void  Slot72();
    virtual void  Slot73();
    virtual void  Slot74();
    virtual void  Slot75();
    virtual void  Slot76();
    virtual void  Slot77();
    virtual void  Slot78();
    virtual void  Slot79();
    virtual void  Slot7A();
    virtual void  Slot7B();
    virtual void  Slot7C();
    virtual void  Slot7D();
    virtual void  Slot7E();
    virtual void  Slot7F();
    virtual void  Slot80();
    virtual void  Slot81();
    virtual void  Slot82();
    virtual void  Slot83();
    virtual void  Slot84();
    virtual void  Slot85();
    virtual void  Slot86();
    virtual void  Slot87();
    virtual void  Slot88();
    virtual void  Slot89();
    virtual void  Slot8A();
    virtual void  Slot8B();
    virtual void  Slot8C();
    virtual void  Slot8D();
    virtual void  Slot8E();
    virtual void  Slot8F();
    virtual void  Slot90();
    virtual void  Slot91();
    virtual void  Slot92();
    virtual void  Slot93();
    virtual void  Slot94();
    virtual void  Slot95();
    virtual void  Slot96();
    virtual void  Slot97();
    virtual void  Slot98();
    virtual bool  Slot99(bool a_flag);  // 99 (+0x4C8)

    float Function696a60_Unused();
    bool  Function696a60();                                                           // compared: 0x696a60
    float Function2ffba0();                                                           // callee at 0x2ffba0
    float GetDistanceBetweenSquared(PlayerCharacter* a_other, bool a_arg2, bool a_arg3);  // callee at 0x2f41e0
    float Function6a32c0(const Pos696a60* a_pos);                                     // callee at 0x6a32c0

    std::uint8_t   unk08[0x38];     // 08
    BaseObj696a60* baseObject;      // 40
    std::uint8_t   unk48[0x0C];     // 48
    Pos696a60      pos54;           // 54
    std::uint8_t   unk60[0x98];     // 60
    Process696a60* currentProcess;  // F8
};
static_assert(offsetof(PlayerCharacter, baseObject) == 0x40, "PlayerCharacter::baseObject offset");
static_assert(offsetof(PlayerCharacter, pos54) == 0x54, "PlayerCharacter::pos54 offset");
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter::currentProcess offset");

extern PlayerCharacter* g_form31df300;       // data at 0x31df300
extern bool             g_flag20b71d0;       // data at 0x20b71d0
extern Singleton696a60* g_singleton3230740;  // data at 0x3230740
extern std::uint8_t     g_table331c4c8[];    // data at 0x331c4c8
extern PlayerCharacter* g_player3230778;     // data at 0x3230778
extern const float      g_float191c7c8;      // data at 0x191c7c8
extern const float      g_float1b5be30;      // data at 0x1b5be30

void* Function2163f0(void* a_table, void* a_node);  // callee at 0x2163f0
bool  Function224640(void* a_obj, void* a_key);     // callee at 0x224640
