// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; the Fallout: New Vegas sibling momusdigital/fnv_decomp@2b07cb3e; community declarations in CommonLibSSE-NG; CrashLogger PDB names).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_c_f2.cpp:184,193 (CC0-1.0) and momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00460000_od.cpp:1265 (CC0-1.0), adjusted to the pinned Skyrim image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSDestructibleObjectForm1d4dd0::GetStage, after momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00460000_od.cpp:1265 (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00460000_od.cpp:1265 (BGSDestructibleObjectForm_GetStage)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_c_f2.cpp:184 (RoundUpToWholeFloat)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_c_f2.cpp:193 (BGSDestructibleObjectForm::ApplyTerminalDamage)
// BGSDestructibleObjectForm1d4dd0, DestructibleObjectData1d4dd0, DestructibleObjectStage1d4dd0, DestructibleRef1d4dd0, ExtraDataList1d4dd0, TESModel1d4dd0, TESForm1d4dd0, NiAVObject1d4dd0: STANDIN GUESS(low); stand-in views with layouts matching CommonLibSSE-NG and the pinned image listing
// modelDamageStage, healthPercentage, flags, selfDamagePerSecond, replacementModel, health, numStages, stages, data, Get3D, Set3D, baseObject, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member names on the stand-in views for the unsuffixed classes
// GetObjectHealth, SetObjectHealth, SetModelSwap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetStage: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ProcessDamageStages: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1d4dd0, Slot00 to Slot6F, unk00, unk03, unk06, unk08, unk48, a_form, a_ref, a_index, a_health, a_model, a_baseObject, a_object, a_queueTasks, a_stage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESForm1d4dd0;
struct TESModel1d4dd0;

// Minimal stand-in for a scene-graph root node used to propagate damage stages.
struct NiAVObject1d4dd0
{
    static void ProcessDamageStages(NiAVObject1d4dd0* a_object, std::uint32_t a_stage);  // callee at 0x1d4ae0
};

// Minimal view of ExtraDataList covering object health and replacement model swaps.
struct ExtraDataList1d4dd0
{
    float GetObjectHealth();                                                // callee at 0x170dc0
    void  SetObjectHealth(float a_health);                                  // callee at 0x170df0
    void  SetModelSwap(TESModel1d4dd0* a_model, TESForm1d4dd0* a_baseObject);  // callee at 0x16fab0
};

// Minimal view of a placed reference exposing its Get3D virtual slot, base object, and extra data list.
class DestructibleRef1d4dd0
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
    virtual NiAVObject1d4dd0* Get3D();  // 70 (vtable offset 0x380)

    void Set3D(NiAVObject1d4dd0* a_object, bool a_queueTasks);  // callee at 0x17fcd0

    std::uint8_t        unk08[0x38];  // 08
    TESForm1d4dd0*      baseObject;   // 40
    std::uint8_t        unk48[0x28];  // 48
    ExtraDataList1d4dd0 extraList;    // 70
};
static_assert(offsetof(DestructibleRef1d4dd0, baseObject) == 0x40, "DestructibleRef1d4dd0::baseObject offset");
static_assert(offsetof(DestructibleRef1d4dd0, extraList) == 0x70, "DestructibleRef1d4dd0::extraList offset");

// One destruction stage record on a destructible form.
struct DestructibleObjectStage1d4dd0
{
    std::uint8_t    modelDamageStage;     // 00
    std::uint8_t    healthPercentage;     // 01
    std::uint8_t    flags;                // 02
    std::uint8_t    unk03;                // 03
    std::uint32_t   selfDamagePerSecond;  // 04
    std::uint8_t    unk08[0x18];          // 08
    TESModel1d4dd0* replacementModel;     // 20
};
static_assert(offsetof(DestructibleObjectStage1d4dd0, selfDamagePerSecond) == 0x04, "DestructibleObjectStage1d4dd0::selfDamagePerSecond offset");
static_assert(offsetof(DestructibleObjectStage1d4dd0, replacementModel) == 0x20, "DestructibleObjectStage1d4dd0::replacementModel offset");

// Destruction data block attached to BGSDestructibleObjectForm.
struct DestructibleObjectData1d4dd0
{
    std::uint32_t                   health;     // 00
    std::uint8_t                    numStages;  // 04
    std::uint8_t                    flags;      // 05
    std::uint16_t                   unk06;      // 06
    DestructibleObjectStage1d4dd0** stages;     // 08
};
static_assert(offsetof(DestructibleObjectData1d4dd0, stages) == 0x08, "DestructibleObjectData1d4dd0::stages offset");

// Minimal view of BGSDestructibleObjectForm covering its destruction data pointer and stage accessor.
struct BGSDestructibleObjectForm1d4dd0
{
    // Returns the stage at a_index when destruction data exists and a_index is in range, otherwise nullptr.
    DestructibleObjectStage1d4dd0* GetStage(std::uint32_t a_index) const
    {
        if (data != nullptr && a_index < data->numStages) {
            return data->stages[a_index];
        }
        return nullptr;
    }

    std::uint8_t                  unk00[0x8];  // 00
    DestructibleObjectData1d4dd0* data;        // 08
};
static_assert(offsetof(BGSDestructibleObjectForm1d4dd0, data) == 0x08, "BGSDestructibleObjectForm1d4dd0::data offset");

// Advances a destructible reference across any self-damaging stages below its current health and updates its model and damage stage.
void Function1d4dd0(BGSDestructibleObjectForm1d4dd0* a_form, DestructibleRef1d4dd0* a_ref);  // compared: 0x1d4dd0
