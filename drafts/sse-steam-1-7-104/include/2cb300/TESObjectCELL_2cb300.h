// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; project units named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, BaseFormComponent, ExtraDataList, CellGrassData, BSInstanceTriShape, Setting, Setting::GetBool, Setting::data, Data::b, BSTArray, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::extraList, CellGrassData::grassModelKey, CellGrassData::triShape, BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::UpdateGrassFade: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray::AddN, BSGrassShaderProperty, BSGrassShaderProperty::EnsureScaleCount, BSGrassShaderProperty::scales, g_groupLock332e210, g_frameSeconds20d68d4, g_maxFadeStep20d668c: GUESS(low); the names merged units already use for these
// ExtraDataList::GetGrassHandles, CellGrassData::instanceIndices, CellGrassData::fades, BSInstanceTriShape::shaderProperty, BSInstanceTriShape::instances, GrassLock, GrassUnlock, g_grassFadeSetting20794e8, g_grassFadeInTimeSetting20794d0, Setting::GetFloat, Data::f: GUESS(low)
// TESForm::unk08, Setting::name, ExtraDataList::unk00, CellGrassData::unk00, BSInstanceTriShape::unk000, BSInstanceTriShape::unk130, BSGrassShaderProperty::unk000, TESObjectCELL::unk30: GUESS(low)
// handles, grass, shape, property, index, slot, value, count, fade, step, fadeInTime, create: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

template <class T>
class BSTArray
{
public:
    // Appends count copies of the value; returns the index of the first.
    std::uint32_t AddN(const T& value, std::uint32_t count);

    T* data;
    // 08
    std::uint32_t capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(BSTArray<float>), "an engine array takes 0x18 bytes");

template <class T>
class NiPointer
{
public:
    T* get() const { return ptr; }

    T* ptr;
};

class BSGrassShaderProperty
{
public:
    void EnsureScaleCount(std::uint32_t count);

    std::uint8_t unk000[0x160];
    // 160
    BSTArray<float> scales;
};

// The shape that draws the instances of one grass type in a cell.
class BSInstanceTriShape
{
public:
    std::uint8_t unk000[0x128];
    // 128
    BSGrassShaderProperty* shaderProperty;
    std::uint8_t unk130[0x30];
    // 160
    BSTArray<void*> instances;
};
static_assert(offsetof(BSInstanceTriShape, instances) == 0x160, "the instance array sits at 0x160");

struct CellGrassData
{
    std::uint64_t unk00;
    // 08
    const char* grassModelKey;
    // 10
    NiPointer<BSInstanceTriShape> triShape;
    // 18
    BSTArray<std::uint32_t> instanceIndices;
    // 30
    BSTArray<float> fades;
};
static_assert(offsetof(CellGrassData, fades) == 0x30, "the fade array sits at 0x30");

class ExtraDataList
{
public:
    BSTArray<CellGrassData*>* GetGrassHandles(bool create);

    std::uint8_t unk00[0x18];
};

class Setting
{
public:
    union Data
    {
        bool b;
        float f;
        std::uint32_t u;
    };

    virtual ~Setting();

    bool GetBool() const { return data.b; }
    float GetFloat() const { return data.f; }

    // 08
    Data data;
    // 10
    const char* name;
};

extern Setting g_grassFadeSetting20794e8;
extern Setting g_grassFadeInTimeSetting20794d0;

// The length of the frame.
extern float g_frameSeconds20d68d4;
// The largest change of a grass fade in one frame.
extern float g_maxFadeStep20d668c;

// The lock word that guards the instance groups of every grass shape.
extern long g_groupLock332e210;

inline void GrassLock()
{
    // atomic test and set of the lock word
    while (_InterlockedCompareExchange(&g_groupLock332e210, 1, 0) != 0) {
        Sleep(0);
    }
    _mm_mfence();  // order taking the lock before touching the groups
}

inline void GrassUnlock()
{
    g_groupLock332e210 = 0;
    _mm_mfence();  // publish the release after clearing the lock word
}

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x18];
};

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    void UpdateGrassFade();

    std::uint8_t unk30[0x18];
    // 48
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "the extra data sits at 0x48");
