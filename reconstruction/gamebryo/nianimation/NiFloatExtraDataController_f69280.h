// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched sibling 0xf7c960 (reconstruction/gamebryo/nianimation/NiFloatsExtraDataController_f7c960.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatExtraDataController: EXE_RTTI
// NiFloatExtraData, NiExtraData, NiFloatInterpolator, NiInterpolator, NiRefObject: STANDIN EXE_RTTI; reduced views declaring only what this unit uses
// NiFloatExtraDataController::CreatePoseInterpolator, NiFloatExtraData::value: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: STANDIN GUESS(low); a reduced view of the engine heap
// g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, poseValue, slotIndex, controlledData, unk0C, unk10, unk1C, unk50: GUESS(low)
// refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiRefObject_f103c0.h"

class NiExtraData : public NiRefObject
{
public:
    // 10
    const char* unk10;
};

class NiFloatExtraData : public NiExtraData
{
public:
    // 18
    float value;
    std::uint32_t unk1C;
};
static_assert(offsetof(NiFloatExtraData, value) == 0x18, "the float follows the extra data name");

class NiInterpolator : public NiRefObject
{
};

class NiFloatInterpolator : public NiInterpolator
{
public:
    explicit NiFloatInterpolator(float poseValue);

    std::uint8_t unk10[0x20];
};
static_assert(0x30 == sizeof(NiFloatInterpolator), "pose float interpolator size");

class NiFloatExtraDataController : public NiRefObject
{
public:
    virtual NiInterpolator* CreatePoseInterpolator(std::uint16_t slotIndex);

    std::uint8_t unk10[0x40];
    // 50
    const char* unk50;
    // 58
    NiExtraData* controlledData;
};
static_assert(offsetof(NiFloatExtraDataController, controlledData) == 0x58, "the controlled extra data");
