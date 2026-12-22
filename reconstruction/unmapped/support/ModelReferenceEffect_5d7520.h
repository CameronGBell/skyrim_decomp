// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ModelReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ModelSaveBuffer, ModelSaveLoadGame, ModelGraphSaveAdapter, ModelTargetRef, ModelOwnerVTag, ModelOwnerVTable, ModelOwner, ModelController, ModelAnimGraphHolder, ModelRefEffectBase, SaveGame, SaveGame_140558940, SaveForm, BeginBlock, EndBlock, SaveDataEndian, FallbackSave, GetTarget, SaveAnimGraph, g_modelSaveLoadGame, g_modelFallbackScale, pos14, flags340, buf08, owner18, animHolder48, artObjectB8, controllerC8, flagsD0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ModelSaveBuffer
{
    void          SaveForm(void* a_form, std::uint32_t a_flags);                                            // 0x639b00
    std::uint32_t BeginBlock();                                                                             // 0x639c70
    void          EndBlock(std::uint32_t a_size, std::uint32_t a_marker);                                   // 0x639de0
    void          SaveDataEndian(const void* a_data, std::uint32_t a_bytes, std::uint32_t a_elem, std::uint32_t a_pad);  // 0x639f00

    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t pos14;        // 14
};
static_assert(offsetof(ModelSaveBuffer, pos14) == 0x14, "pos14 offset");

struct ModelSaveLoadGame
{
    std::uint8_t  unk00[0x340];  // 000
    std::uint32_t flags340;      // 340
};
static_assert(offsetof(ModelSaveLoadGame, flags340) == 0x340, "flags340 offset");

extern ModelSaveLoadGame* g_modelSaveLoadGame;   // 0x3223e18
extern float              g_modelFallbackScale;  // 0x17e2820

class ModelGraphSaveAdapter
{
public:
    explicit ModelGraphSaveAdapter(ModelSaveBuffer* a_buf)
        : buf08(a_buf)
    {
    }

    virtual ~ModelGraphSaveAdapter();  // 0x7d95c0

    ModelSaveBuffer* buf08;  // 08
};
static_assert(offsetof(ModelGraphSaveAdapter, buf08) == 0x08, "buf08 offset");

struct ModelTargetRef
{
    void FallbackSave(ModelSaveBuffer* a_buf, float a_scale);  // 0x2e31a0
};

template <std::size_t N>
struct ModelOwnerVTag
{
};

template <std::size_t N>
class ModelOwnerVTable : public ModelOwnerVTable<N - 1>
{
public:
    virtual void UnkOwnerSlot(ModelOwnerVTag<N>);
};

template <>
class ModelOwnerVTable<0>
{
public:
    virtual ~ModelOwnerVTable();  // 00 (slot 0)
};

class ModelOwner : public ModelOwnerVTable<35>
{
public:
    virtual ModelTargetRef* GetTarget();  // 120 (slot 36)
};

struct ModelController
{
    std::uint8_t unk00[0x18];  // 00
    ModelOwner*  owner18;      // 18
};
static_assert(offsetof(ModelController, owner18) == 0x18, "owner18 offset");

struct ModelAnimGraphHolder
{
    bool SaveAnimGraph(ModelGraphSaveAdapter* a_adapter, bool a_flag);  // 0x553030
};

class ModelRefEffectBase
{
public:
    void SaveGame(ModelSaveBuffer* a_buf);  // 0x5db810

    std::uint8_t         unk00[0x48];  // 00
    ModelAnimGraphHolder animHolder48; // 48
};
static_assert(offsetof(ModelRefEffectBase, animHolder48) == 0x48, "animHolder48 offset");

class ModelReferenceEffect : public ModelRefEffectBase
{
public:
    void SaveGame_140558940(ModelSaveBuffer* a_buf);  // compared: 0x5d7520

    std::uint8_t     unk49[0x6F];   // 49
    void*            artObjectB8;   // B8
    std::uint64_t    unkC0;         // C0
    ModelController* controllerC8;  // C8
    std::uint32_t    flagsD0;       // D0
};
static_assert(offsetof(ModelReferenceEffect, artObjectB8) == 0xB8, "artObjectB8 offset");
static_assert(offsetof(ModelReferenceEffect, controllerC8) == 0xC8, "controllerC8 offset");
static_assert(offsetof(ModelReferenceEffect, flagsD0) == 0xD0, "flagsD0 offset");
