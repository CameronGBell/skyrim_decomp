// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_3B, EffectPass118ba30, g_effectConsts118ba30, g_slotMap118ba30, flagC0, slots3D8, ptr488, ptr490, pass498, flag4A0, field4A4, ptr4A8, field720: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectPass118ba30
{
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
    virtual void Slot23(void* a_slot, const float* a_consts, std::uint32_t a_mask);
    virtual void Slot24(void* a_ptr, std::uint32_t a_flags);
};

struct EffectConsts118ba30
{
    float values[4];
};
static_assert(sizeof(EffectConsts118ba30) == 0x10, "EffectConsts118ba30 size");

extern const __declspec(align(16)) EffectConsts118ba30 g_effectConsts118ba30;
extern const std::int32_t g_slotMap118ba30[];

class BSEffectShaderProperty
{
public:
    void Unk_3B();

    std::uint8_t unk00[0xC0];
    bool flagC0;
    std::uint8_t unkC1[0x317];
    void* slots3D8[22];
    void* ptr488;
    void* ptr490;
    EffectPass118ba30* pass498;
    bool flag4A0;
    std::uint8_t unk4A1[0x03];
    std::uint32_t field4A4;
    void* ptr4A8;
    std::uint8_t unk4B0[0x270];
    std::uint32_t field720;
};
static_assert(offsetof(BSEffectShaderProperty, flagC0) == 0xC0, "BSEffectShaderProperty::flagC0 offset");
static_assert(offsetof(BSEffectShaderProperty, slots3D8) == 0x3D8, "BSEffectShaderProperty::slots3D8 offset");
static_assert(offsetof(BSEffectShaderProperty, ptr488) == 0x488, "BSEffectShaderProperty::ptr488 offset");
static_assert(offsetof(BSEffectShaderProperty, ptr490) == 0x490, "BSEffectShaderProperty::ptr490 offset");
static_assert(offsetof(BSEffectShaderProperty, pass498) == 0x498, "BSEffectShaderProperty::pass498 offset");
static_assert(offsetof(BSEffectShaderProperty, flag4A0) == 0x4A0, "BSEffectShaderProperty::flag4A0 offset");
static_assert(offsetof(BSEffectShaderProperty, field4A4) == 0x4A4, "BSEffectShaderProperty::field4A4 offset");
static_assert(offsetof(BSEffectShaderProperty, ptr4A8) == 0x4A8, "BSEffectShaderProperty::ptr4A8 offset");
static_assert(offsetof(BSEffectShaderProperty, field720) == 0x720, "BSEffectShaderProperty::field720 offset");
