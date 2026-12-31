// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers through BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared and labelled in skyrim_shared/refs/BSPointerHandleLookup.h
// NiAVObject_419150, TESBoundObject_419150, TESFormBase_419150, TESObjectREFR_419150, SkyStaticFindFunctor_419150, TESWeather_419150, Sky_419150, SkyStaticRefData_419150, SetMaterialAlpha_419150, Function419150: GUESS(low) STANDIN
// unk00, flags, unk08, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Get3D, unk30, baseObject, target, found, ForEachStatic, staticsData, staticsCap, staticsSize, currentWeather, lastWeather, unk58, currentWeatherPct, unk1BC, HasFlag, refHandle, a_form, a_functor, a_bit, a_node, a_alpha, a_flag, a_sky, a_data, result, handle, ref, functor, currAlpha, lastAlpha, alpha, root3D, it, end: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// Partial scene-graph node exposing its visibility/app-culled flag bit at 0xF4.
struct NiAVObject_419150
{
    std::uint8_t  unk00[0xF4];  // 00
    std::uint32_t flags;        // F4
};
static_assert(offsetof(NiAVObject_419150, flags) == 0xF4, "NiAVObject_419150::flags offset");

struct TESBoundObject_419150;

// Partial TESForm base placing Get3D at virtual slot 0x70 (+0x380).
class TESFormBase_419150
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();
    virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject_419150* Get3D() const;  // 70

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESFormBase_419150) == 0x20, "TESFormBase_419150 size");

// Partial object reference inheriting BSHandleRefObject at +0x20 and baseObject at +0x40.
class TESObjectREFR_419150 : public TESFormBase_419150, public BSHandleRefObject
{
public:
    std::uint8_t           unk30[0x10];  // 30
    TESBoundObject_419150* baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR_419150, baseObject) == 0x40, "TESObjectREFR_419150::baseObject offset");

// Visitor functor testing whether a weather static list contains target.
struct SkyStaticFindFunctor_419150
{
    explicit SkyStaticFindFunctor_419150(TESBoundObject_419150* a_target) :
        target(a_target),
        found(false)
    {}

    virtual std::uint32_t operator()(void* a_form);  // 00 (vtable 0x141869db8)

    TESBoundObject_419150* target;  // 08
    bool                   found;   // 10
};

// Partial weather form holding its sky-static pointer array at +0x7B8.
struct TESWeather_419150
{
    inline void ForEachStatic(SkyStaticFindFunctor_419150& a_functor) const
    {
        if (staticsSize != 0) {
            void**       it = staticsData;
            void** const end = it + staticsSize;
            for (; it != end; ++it) {
                if (a_functor(*it) != 1) {
                    break;
                }
            }
        }
    }

    std::uint8_t  unk00[0x7B8];  // 000
    void**        staticsData;   // 7B8
    std::uint64_t staticsCap;    // 7C0
    std::uint32_t staticsSize;   // 7C8
};
static_assert(offsetof(TESWeather_419150, staticsData) == 0x7B8, "TESWeather_419150::staticsData offset");
static_assert(offsetof(TESWeather_419150, staticsSize) == 0x7C8, "TESWeather_419150::staticsSize offset");

// Partial sky manager holding current/last weather pointers, blend percentage, and flags.
struct Sky_419150
{
    inline bool HasFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    std::uint8_t       unk00[0x48];        // 000
    TESWeather_419150* currentWeather;     // 048
    TESWeather_419150* lastWeather;        // 050
    std::uint8_t       unk58[0x160];       // 058
    float              currentWeatherPct;  // 1B8
    std::uint8_t       unk1BC[0x20];       // 1BC
    std::uint32_t      flags;              // 1DC
};
static_assert(offsetof(Sky_419150, currentWeather) == 0x48, "Sky_419150::currentWeather offset");
static_assert(offsetof(Sky_419150, lastWeather) == 0x50, "Sky_419150::lastWeather offset");
static_assert(offsetof(Sky_419150, currentWeatherPct) == 0x1B8, "Sky_419150::currentWeatherPct offset");
static_assert(offsetof(Sky_419150, flags) == 0x1DC, "Sky_419150::flags offset");

// Cached sky-static reference handle and weather membership bits.
struct SkyStaticRefData_419150
{
    BSPointerHandle<TESObjectREFR_419150> refHandle;  // 00
    std::uint8_t                          flags;      // 04
};
static_assert(offsetof(SkyStaticRefData_419150, flags) == 0x04, "SkyStaticRefData_419150::flags offset");

void SetMaterialAlpha_419150(NiAVObject_419150* a_node, float a_alpha, bool a_flag);  // callee at 0x1514840

// Updates material alpha and visibility flags on a sky-static reference for the active weather blend.
bool Function419150(Sky_419150* a_sky, SkyStaticRefData_419150* a_data);  // compared: 0x419150
