// Source exposure: mixed (pinned image listing; the project's earlier draft of 0x2cb4f0; CommonLibSSE-NG declarations; CrashLogger PDB names; project units named below).
// Code origin: adapted from the project's earlier draft of 0x2cb4f0 (drafts/sse-steam-1-7-104) and written from the pinned image listing; names as labelled below.
// Adapted bodies: TESObjectCELL::ClearGrassFade, from the project's earlier draft of 0x2cb4f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, BaseFormComponent, ExtraDataList, CellGrassData, Setting, Setting::GetBool, Setting::data, Data::b, BSTArray, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::extraList, CellGrassData::grassTypeKey, CellGrassData::grassModelKey, BSReadWriteLock, BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::ClearGrassFade, BSMultiStreamInstanceTriShape, BSMultiStreamInstanceTriShape::instanceGroups, InstanceGroup, CellGrassData::triShape, CellGrassData::instanceGroupIndicies, CellGrassData::instanceGroupFadeAlphas: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray::AddN, BSGrassShaderProperty, BSGrassShaderProperty::EnsureScaleCount, BSGrassShaderProperty::scales, g_groupLock332e210: GUESS(low); the names merged units already use for these
// ExtraDataList::GetGrassHandles, BSMultiStreamInstanceTriShape::shaderProperty, GrassLock, GrassUnlock, g_grassFadeSetting20794e8: GUESS(low)
// TESForm::unk08, Setting::name, BSReadWriteLock::writerOwner, BSReadWriteLock::readerCount, ExtraDataList::list, ExtraDataList::_lock, BSMultiStreamInstanceTriShape::unk000, BSMultiStreamInstanceTriShape::unk130, BSGrassShaderProperty::unk000, TESObjectCELL::unk30: GUESS(low)
// handles, grass, shape, property, index, instance, slot, value, count, zero, create, lock: GUESS(low)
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

class InstanceGroup;

// The shape that draws the instance groups of one grass type in a cell.
class BSMultiStreamInstanceTriShape
{
public:
    std::uint8_t unk000[0x128];
    // 128
    BSGrassShaderProperty* shaderProperty;
    std::uint8_t unk130[0x30];
    // 160
    BSTArray<InstanceGroup*> instanceGroups;
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceGroups) == 0x160, "the instance group array sits at 0x160");

struct CellGrassData
{
    std::uint64_t grassTypeKey;
    // 08
    const char* grassModelKey;
    // 10
    NiPointer<BSMultiStreamInstanceTriShape> triShape;
    // 18
    BSTArray<std::uint32_t> instanceGroupIndicies;
    // 30
    BSTArray<float> instanceGroupFadeAlphas;
};
static_assert(offsetof(CellGrassData, instanceGroupFadeAlphas) == 0x30, "the group fade array sits at 0x30");

struct BSReadWriteLock
{
    std::uint32_t writerOwner;
    std::uint32_t readerCount;
};

class ExtraDataList
{
public:
    BSTArray<CellGrassData*>* GetGrassHandles(bool create);

    // 00
    std::uint64_t list[0x3];
    // 18
    BSReadWriteLock _lock;
};
static_assert(sizeof(ExtraDataList) == 0x20, "the list and lock make an extra data list");

class Setting
{
public:
    union Data
    {
        bool b;
        std::uint32_t u;
    };

    virtual ~Setting();

    bool GetBool() const { return data.b; }

    // 08
    Data data;
    // 10
    const char* name;
};

extern Setting g_grassFadeSetting20794e8;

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
    void ClearGrassFade();

    std::uint8_t unk30[0x18];
    // 48
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "the extra data sits at 0x48");
