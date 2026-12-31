// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; contact handle lookup follows unmapped/support/ContactCounter7de9e0_7de9e0.h (CC0-1.0); BSTArray from bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_ce0a20.h, labelled there
// hkpCollidable_7de820, Vec3_7de820, Handle_7de820, CountedHandle_7de820, ImpactData_7de820, Reference_7de820, Owner_7de820, g_nullHandle_219e55c, FindCollidableRef_404740, CreateHandle_17e640, GetHandle_7de820, FindContact_7de820, GetMaterial_7f7180, ProcessImpact_800e00, Function7de820, x, y, z, value, handle00, count04, unk00, normal0C, unk18, unk34, kOwnerType, kReferenceMask, unk08, formType1A, unk1B, refCount28, unk2C, pos54, AddImpact_BD, unk60, velF8, unk104, contacts1E8, a_collidable, a_out, a_ref, a_contacts, a_handle, a_other, a_pos, a_vel, a_col, a_val, a_flag, a_impact, a_owner, a_target, a_normal, a_arg4, a_mat, a_outFlag, a_self, a_first, a_second, a_third: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98, Slot99, Slot9A, Slot9B, Slot9C, Slot9D, Slot9E, Slot9F, SlotA0, SlotA1, SlotA2, SlotA3, SlotA4, SlotA5, SlotA6, SlotA7, SlotA8, SlotA9, SlotAA, SlotAB, SlotAC, SlotAD, SlotAE, SlotAF, SlotB0, SlotB1, SlotB2, SlotB3, SlotB4, SlotB5, SlotB6, SlotB7, SlotB8, SlotB9, SlotBA, SlotBB, SlotBC: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

struct hkpCollidable_7de820;

extern const std::uint32_t g_nullHandle_219e55c;  // rva: 0x219e55c

struct Vec3_7de820
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_7de820) == 0x0C, "Vec3_7de820 size");

struct Handle_7de820
{
    bool operator==(const Handle_7de820& a_other) const { return value == a_other.value; }

    std::uint32_t value;  // 00
};
static_assert(sizeof(Handle_7de820) == 0x04, "Handle_7de820 size");

struct CountedHandle_7de820
{
    explicit CountedHandle_7de820(Handle_7de820 a_handle) : handle00(a_handle), count04(0u) {}
    CountedHandle_7de820(const CountedHandle_7de820& a_other) : handle00(a_other.handle00), count04(a_other.count04) {}

    Handle_7de820 handle00;  // 00
    std::uint32_t count04;   // 04
};
static_assert(offsetof(CountedHandle_7de820, count04) == 0x04, "CountedHandle_7de820::count04 offset");
static_assert(sizeof(CountedHandle_7de820) == 0x08, "CountedHandle_7de820 size");

struct ImpactData_7de820
{
    std::uint8_t  unk00[0x0C];  // 00
    Vec3_7de820   normal0C;     // 0C
    std::uint8_t  unk18[0x1C];  // 18
    std::uint32_t unk34;        // 34
};
static_assert(offsetof(ImpactData_7de820, normal0C) == 0x0C, "ImpactData_7de820::normal0C offset");
static_assert(offsetof(ImpactData_7de820, unk34) == 0x34, "ImpactData_7de820::unk34 offset");

class Reference_7de820
{
public:
    static constexpr std::uint8_t  kOwnerType = 0x45u;
    static constexpr std::uint32_t kReferenceMask = 0x3FFu;

    virtual ~Reference_7de820();  // 00

    std::uint8_t  unk08[0x12];  // 08
    std::uint8_t  formType1A;   // 1A
    std::uint8_t  unk1B[0x0D];  // 1B
    std::uint32_t refCount28;   // 28
    std::uint8_t  unk2C[0x28];  // 2C
    Vec3_7de820   pos54;        // 54
};
static_assert(offsetof(Reference_7de820, formType1A) == 0x1A, "Reference_7de820::formType1A offset");
static_assert(offsetof(Reference_7de820, refCount28) == 0x28, "Reference_7de820::refCount28 offset");
static_assert(offsetof(Reference_7de820, pos54) == 0x54, "Reference_7de820::pos54 offset");
static_assert(sizeof(Reference_7de820) == 0x60, "Reference_7de820 size");

Reference_7de820* FindCollidableRef_404740(const hkpCollidable_7de820* a_collidable);  // callee at 0x404740
void              CreateHandle_17e640(std::uint32_t& a_out, Reference_7de820* a_ref);  // callee at 0x17e640
std::uint32_t     GetMaterial_7f7180(ImpactData_7de820* a_impact);                     // callee at 0x7f7180

inline Handle_7de820 GetHandle_7de820(Reference_7de820* a_ref)
{
    if (a_ref && (a_ref->refCount28 & Reference_7de820::kReferenceMask) == 0u) {
        return Handle_7de820{ g_nullHandle_219e55c };
    }
    Handle_7de820 handle;
    CreateHandle_17e640(handle.value, a_ref);
    return handle;
}

inline std::uint32_t FindContact_7de820(const BSTArray<CountedHandle_7de820, BSTArrayHeapAllocator>& a_contacts, Handle_7de820 a_handle)
{
    std::uint32_t       found = BSTArrayBase::kNoIndex;
    const std::uint32_t size = a_contacts.QSize();
    for (std::uint32_t i = 0; i < size && found == BSTArrayBase::kNoIndex; ++i) {
        found = a_contacts.QItems()[i].handle00 == a_handle ? i : found;
    }
    return found;
}

class Owner_7de820 : public Reference_7de820
{
public:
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
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual ImpactData_7de820* AddImpact_BD(Reference_7de820* a_other, const Vec3_7de820* a_pos, const Vec3_7de820* a_vel, const hkpCollidable_7de820* a_col, std::uint32_t a_val, bool a_flag);  // BD

    std::uint8_t                                          unk60[0x98];   // 060
    Vec3_7de820                                           velF8;         // 0F8
    std::uint8_t                                          unk104[0xE4];  // 104
    BSTArray<CountedHandle_7de820, BSTArrayHeapAllocator> contacts1E8;   // 1E8
};
static_assert(offsetof(Owner_7de820, velF8) == 0xF8, "Owner_7de820::velF8 offset");
static_assert(offsetof(Owner_7de820, contacts1E8) == 0x1E8, "Owner_7de820::contacts1E8 offset");

void ProcessImpact_800e00(Owner_7de820* a_owner, Reference_7de820* a_target, ImpactData_7de820* a_impact, const Vec3_7de820* a_normal, std::uint32_t a_arg4, std::uint32_t a_mat, bool* a_outFlag);  // callee at 0x800e00

// Records a contact between the collidable owner (formType 0x45) and a_second, creating and processing an impact entry on first contact.
void Function7de820(void* a_self, const hkpCollidable_7de820* a_first, const hkpCollidable_7de820* a_second, void* a_third);  // compared: 0x7de820
