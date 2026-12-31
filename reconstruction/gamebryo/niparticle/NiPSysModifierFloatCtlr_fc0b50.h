// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched sibling 0xf7c960 (reconstruction/gamebryo/nianimation/NiFloatsExtraDataController_f7c960.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysModifierFloatCtlr: EXE_RTTI
// NiFloatInterpolator, NiInterpolator, NiRefObject: STANDIN EXE_RTTI; reduced views declaring only what this unit uses
// NiPSysModifierFloatCtlr::CreatePoseInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: STANDIN GUESS(low); a reduced view of the engine heap
// g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, poseValue, slotIndex, value, GetTargetFloatValue, unk0C, unk10, unkVirtuals08: GUESS(low)
// refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nianimation/NiRefObject_f103c0.h"

class NiInterpolator : public NiRefObject
{
};

class NiFloatInterpolator : public NiInterpolator
{
public:
    explicit NiFloatInterpolator(float poseValue);

    std::uint8_t unk10[0x20];
};
static_assert(0x30 == sizeof(NiFloatInterpolator), "pose interpolator size");

class NiPSysModifierFloatCtlr : public NiRefObject
{
public:
    // Slots 01 to 36 are not called here; they hold the places of the virtuals before slot 37.
    virtual void unkVirtuals08_01();
    virtual void unkVirtuals08_02();
    virtual void unkVirtuals08_03();
    virtual void unkVirtuals08_04();
    virtual void unkVirtuals08_05();
    virtual void unkVirtuals08_06();
    virtual void unkVirtuals08_07();
    virtual void unkVirtuals08_08();
    virtual void unkVirtuals08_09();
    virtual void unkVirtuals08_0A();
    virtual void unkVirtuals08_0B();
    virtual void unkVirtuals08_0C();
    virtual void unkVirtuals08_0D();
    virtual void unkVirtuals08_0E();
    virtual void unkVirtuals08_0F();
    virtual void unkVirtuals08_10();
    virtual void unkVirtuals08_11();
    virtual void unkVirtuals08_12();
    virtual void unkVirtuals08_13();
    virtual void unkVirtuals08_14();
    virtual void unkVirtuals08_15();
    virtual void unkVirtuals08_16();
    virtual void unkVirtuals08_17();
    virtual void unkVirtuals08_18();
    virtual void unkVirtuals08_19();
    virtual void unkVirtuals08_1A();
    virtual void unkVirtuals08_1B();
    virtual void unkVirtuals08_1C();
    virtual void unkVirtuals08_1D();
    virtual void unkVirtuals08_1E();
    virtual void unkVirtuals08_1F();
    virtual void unkVirtuals08_20();
    virtual void unkVirtuals08_21();
    virtual void unkVirtuals08_22();
    virtual void unkVirtuals08_23();
    virtual void unkVirtuals08_24();
    virtual void unkVirtuals08_25();
    virtual void unkVirtuals08_26();
    virtual void unkVirtuals08_27();
    virtual void unkVirtuals08_28();
    virtual void unkVirtuals08_29();
    virtual void unkVirtuals08_2A();
    virtual void unkVirtuals08_2B();
    virtual void unkVirtuals08_2C();
    virtual void unkVirtuals08_2D();
    virtual void unkVirtuals08_2E();
    virtual void unkVirtuals08_2F();
    virtual void unkVirtuals08_30();
    virtual void unkVirtuals08_31();
    virtual void unkVirtuals08_32();
    virtual void unkVirtuals08_33();
    virtual void unkVirtuals08_34();
    virtual void unkVirtuals08_35();
    virtual void unkVirtuals08_36();
    // 37 (vtable offset 0x1B8)
    virtual NiInterpolator* CreatePoseInterpolator(std::uint16_t slotIndex);
    virtual void unkVirtuals08_38();
    virtual void unkVirtuals08_39();
    virtual void unkVirtuals08_3A();
    virtual void unkVirtuals08_3B();
    virtual void unkVirtuals08_3C();
    virtual void unkVirtuals08_3D();
    // 3E (vtable offset 0x1F0)
    virtual void GetTargetFloatValue(float& value);
};
