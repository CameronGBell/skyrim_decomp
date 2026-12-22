// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// BSProceduralLightningController: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_140D5EEB0, CloneObjffc740, LightningParamsffc740, Functionef7cf0, Functionedc970, nodes108, field150, field154, params158, field168, field170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CloneObjffc740
{
    CloneObjffc740* Functionedc970(void* a_cloning);
};

struct LightningBlock158_ffc740
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(LightningBlock158_ffc740) == 0x10, "LightningBlock158_ffc740 size");

struct LightningPair168_ffc740
{
    float a;
    float b;
};
static_assert(sizeof(LightningPair168_ffc740) == 0x08, "LightningPair168_ffc740 size");

class BSProceduralLightningController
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
    virtual void SetNodeSlot(CloneObjffc740* a_node, std::uint16_t a_index);

    void Functionef7cf0(BSProceduralLightningController* a_clone, void* a_cloning);
    void sub_140D5EEB0(BSProceduralLightningController* a_clone, void* a_cloning);

    std::uint8_t unk08[0x100];
    CloneObjffc740* nodes108[9];
    std::uint32_t field150;
    std::uint16_t field154;
    std::uint8_t unk156[0x02];
    LightningBlock158_ffc740 block158;
    LightningPair168_ffc740 pair168;
    std::uint32_t field170;
};
static_assert(offsetof(BSProceduralLightningController, nodes108) == 0x108, "BSProceduralLightningController::nodes108 offset");
static_assert(offsetof(BSProceduralLightningController, field150) == 0x150, "BSProceduralLightningController::field150 offset");
static_assert(offsetof(BSProceduralLightningController, field154) == 0x154, "BSProceduralLightningController::field154 offset");
static_assert(offsetof(BSProceduralLightningController, block158) == 0x158, "BSProceduralLightningController::block158 offset");
static_assert(offsetof(BSProceduralLightningController, pair168) == 0x168, "BSProceduralLightningController::pair168 offset");
static_assert(offsetof(BSProceduralLightningController, field170) == 0x170, "BSProceduralLightningController::field170 offset");
