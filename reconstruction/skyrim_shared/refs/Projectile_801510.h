// Source exposure: mixed (names and layout from the sibling decompilation and CommonLibSSE-NG, labelled there; the pinned image listing; declarations of skyrim/controls/TESDataHandler_1c3680.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from 0x140fd5210 (src/f4staging/f4blk_140fd0000_5_o2.cpp), with CommonLibSSE-NG (MIT) declarations.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_o2.cpp:17
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_c_f2.cpp:314
// Projectile, Projectile::AddInitialVelocity, Projectile::TestFlag: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names chosen here, bodies adapted from the files named in the Adapted bodies lines
// Projectile::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header declares it on TESObjectREFR, this partial class on Projectile
// NiAVObject, NiAVObject::UpdateWorldData, NiMatrix3, NiTransform, NiUpdateData, NiPoint3, x, y, z, AddChange, flags, formID, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// velocity, entry, rotate, translate, scale, time, unk08, unk18, a_x, a_y, a_z, a_data, a_bit, a_top, a_setting, a_includeChildren, a_force, a_velocity, a_flag, a_changeFlags, object, updateData, speed: GUESS(low)
// TESDataHandler, IsTemporaryFormID: from skyrim/controls/TESDataHandler_1c3680.h, labelled there
// kChangeFlag: GUESS(low)
// Projectile::Function7fbfa0, NiAVObject::Function104ccb0, NiAVObject::Function404e40, g_dataHandler219ded8, Slot01-Slot6F: GUESS(low); as in the merged units that declare them
// Adapted bodies: Projectile::AddInitialVelocity, from src/f4staging/f4blk_140fd0000_5_o2.cpp (0x140fd5210) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Adapted bodies: Projectile::TestFlag, from src/f4staging/f4blk_140fc0000_c_f2.cpp:314 of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/controls/TESDataHandler_1c3680.h"

struct NiPoint3
{
    // A point from its three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) :
        x(a_x), y(a_y), z(a_z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00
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
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30

    static bool Function104ccb0(NiAVObject* a_top, bool a_setting, bool a_includeChildren, bool a_force);  // callee at 0x104ccb0, declared only
    void        Function404e40(const NiPoint3& a_velocity, bool a_flag);  // callee at 0x404e40, declared only

    std::uint8_t unk08[0x74];  // 08
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "world transform offset");

class Projectile
{
public:
    virtual ~Projectile();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t a_changeFlags);  // 0A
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
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    // guess: gives the projectile's 3D a velocity along its own Y axis, as large as Function7fbfa0 reports, and marks the change.
    void AddInitialVelocity();
    float Function7fbfa0();  // callee at 0x7fbfa0, declared only

    // Says whether one bit of the form flags is set.
    bool TestFlag(std::uint32_t a_bit) const
    {
        return ((flags >> a_bit) & 1) != 0;
    }

    std::uint8_t  unk08[0xC];    // 08
    std::uint32_t formID;        // 14
    std::uint8_t  unk18[0x1BC];  // 18
    std::uint32_t flags;         // 1D4
};
static_assert(offsetof(Projectile, formID) == 0x14, "form id offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "flag word offset");

extern TESDataHandler* g_dataHandler219ded8;  // address 0x219ded8
