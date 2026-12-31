// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataController, NiFloatsExtraData, NiExtraData, NiFloatInterpolator, NiInterpolator, NiRefObject: EXE_RTTI
// NiFloatsExtraDataController::CreatePoseInterpolator, NiFloatsExtraData::GetValue: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, poseValue, slotIndex, valueIndex, controlledData, floatsIndex, unk0C, unk10, unk18, unk50, unk64: GUESS(low)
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

class NiFloatsExtraData : public NiExtraData
{
public:
    float GetValue(std::uint32_t valueIndex) const;

    std::uint8_t unk18[0x10];
};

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

class NiFloatsExtraDataController : public NiRefObject
{
public:
    virtual NiInterpolator* CreatePoseInterpolator(std::uint16_t slotIndex);

    std::uint8_t unk10[0x40];
    // 50
    const char* unk50;
    // 58
    NiExtraData* controlledData;
    // 60
    std::int32_t floatsIndex;
    std::uint32_t unk64;
};
static_assert(offsetof(NiFloatsExtraDataController, floatsIndex) == 0x60, "the value index follows the controlled data");
