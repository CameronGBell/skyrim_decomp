// Source exposure: mixed (the pinned image listing; the function size from the CrashLogger PDB; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR::UpdateRefLight: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, ExtraDataList, Main, TESBoundObject, TESObjectLIGH, REFR_LIGHT, objectReference, extraList, formType, parent, vftable, Function274bc0, GetLightData, GetMagicLightData, Function65c910, singleton: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiAVObject.h"

class TESObjectREFR;

// The light-data record the extra data list hands out.
struct REFR_LIGHT
{
    std::uint8_t unk00[0x08];
    void* light;  // 08
};

// The extra data list of a reference; only its address matters here.
class ExtraDataList
{
public:
    REFR_LIGHT* GetLightData();
    REFR_LIGHT* GetMagicLightData();

    std::uint8_t unk00[0x18];
};

// A form the reference points at; the light check reads its form type byte.
class TESBoundObject
{
public:
    std::uint8_t unk00[0x1a];
    std::uint8_t formType;  // 1A
};
static_assert(offsetof(TESBoundObject, formType) == 0x1a, "form type at 0x1a");

static_assert(offsetof(NiAVObject, parent) == 0x30, "parent at 0x30");

// The light form; the compared function hands it the light data and the reference.
class TESObjectLIGH
{
public:
    void Function274bc0(REFR_LIGHT* a_data, TESObjectREFR* a_refr);
};

// The engine singleton; one of its methods decides whether the light is drawn.
class Main
{
public:
    static Main* singleton;
    bool Function65c910(NiAVObject* a_node);
};

// The reference's virtual table; only the slot at 0x380 is read.
struct RefrVFTable2e77d0
{
    void* unk000[0x70];
    NiAVObject* (*GetNode)(TESObjectREFR* a_self);  // 380
};
static_assert(offsetof(RefrVFTable2e77d0, GetNode) == 0x380, "the read slot sits at 0x380");

class TESObjectREFR
{
public:
    void UpdateRefLight();

    void** vftable;                   // 00
    std::uint8_t unk08[0x38];          // 08
    TESBoundObject* objectReference;  // 40
    std::uint8_t unk48[0x28];          // 48
    ExtraDataList extraList;          // 70
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "object reference at 0x40");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra data list at 0x70");
