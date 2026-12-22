// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkWorldObject: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorldObject::sub_140DA39A0: STANDIN GUESS(low)
// WorldObjMemTagScope, WorldObjHolder, WorldObjTarget, WorldObjWrapper, WorldObjBodyState, bhkWorldObjectBase, g_worldObjTlsMemTag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_worldObjTlsMemTag;

struct WorldObjMemTagScope
{
    std::uint32_t saved;

    explicit WorldObjMemTagScope(std::uint32_t a_tag) : saved(g_worldObjTlsMemTag)
    {
        g_worldObjTlsMemTag = a_tag;
    }

    ~WorldObjMemTagScope()
    {
        g_worldObjTlsMemTag = saved;
    }
};

struct WorldObjWrapper;

struct WorldObjHolder
{
    std::uint8_t unk00[0x10];
    WorldObjWrapper* wrapper;
};
static_assert(offsetof(WorldObjHolder, wrapper) == 0x10, "WorldObjHolder::wrapper offset");

class WorldObjTarget
{
public:
    virtual ~WorldObjTarget();
    virtual void vslot_01_();
    virtual void vslot_02_();
    virtual void vslot_03_();
    virtual void vslot_04_();
    virtual void vslot_05_();
    virtual void vslot_06_();
    virtual void vslot_07_();
    virtual void vslot_08_();
    virtual void vslot_09_();
    virtual void vslot_0A_();
    virtual void vslot_0B_();
    virtual void vslot_0C_();
    virtual void vslot_0D_();
    virtual void vslot_0E_();
    virtual void vslot_0F_();
    virtual void vslot_10_();
    virtual void vslot_11_();
    virtual void vslot_12_();
    virtual void vslot_13_();
    virtual void vslot_14_();
    virtual void vslot_15_();
    virtual void vslot_16_();
    virtual WorldObjHolder* ResolveHolder(void* a_ctx);
    virtual void vslot_18_();
    virtual void vslot_19_();
    virtual void vslot_1A_();
    virtual void vslot_1B_();
    virtual void vslot_1C_();
    virtual void vslot_1D_();
    virtual void vslot_1E_();
    virtual void vslot_1F_();
    virtual void vslot_20_();
    virtual void vslot_21_();
    virtual void vslot_22_();
    virtual void vslot_23_();
    virtual void vslot_24_();
    virtual void vslot_25_();
    virtual void vslot_26_();
    virtual void vslot_27_();
    virtual void vslot_28_();
    virtual void vslot_29_();
    virtual void vslot_2A_();
    virtual void vslot_2B_();
    virtual void vslot_2C_();
    virtual void vslot_2D_();
    virtual void vslot_2E_();
    virtual void vslot_2F_();
    virtual void vslot_30_();
    virtual void vslot_31_();
    virtual void vslot_32_();
    virtual void vslot_33_();
    virtual void vslot_34_();
    virtual bool IsReady(void* a_ctx);
};

struct WorldObjWrapper
{
    std::uint8_t unk00[0x10];
    WorldObjTarget* target;
};
static_assert(offsetof(WorldObjWrapper, target) == 0x10, "WorldObjWrapper::target offset");

struct WorldObjBodyState
{
    std::uint16_t unk00;
    std::uint16_t flags02;
    WorldObjWrapper* wrapper;
    std::uint8_t unk10[0x10];
    std::uint32_t state20;
};
static_assert(offsetof(WorldObjBodyState, flags02) == 0x02, "WorldObjBodyState::flags02 offset");
static_assert(offsetof(WorldObjBodyState, wrapper) == 0x08, "WorldObjBodyState::wrapper offset");
static_assert(offsetof(WorldObjBodyState, state20) == 0x20, "WorldObjBodyState::state20 offset");

class bhkWorldObjectBase
{
public:
    virtual ~bhkWorldObjectBase();
    virtual void vslot_01_();
    virtual void vslot_02_();
    virtual void vslot_03_();
    virtual void vslot_04_();
    virtual void vslot_05_();
    virtual void vslot_06_();
    virtual void vslot_07_();
    virtual void vslot_08_();
    virtual void vslot_09_();
    virtual void vslot_0A_();
    virtual void vslot_0B_();
    virtual void vslot_0C_();
    virtual void vslot_0D_();
    virtual void vslot_0E_();
    virtual void vslot_0F_();
    virtual void vslot_10_();
    virtual void vslot_11_();
    virtual void vslot_12_();
    virtual void vslot_13_();
    virtual void vslot_14_();
    virtual void vslot_15_();
    virtual void vslot_16_();
    virtual void vslot_17_();
    virtual void vslot_18_();
    virtual void vslot_19_();
    virtual void vslot_1A_();
    virtual void vslot_1B_();
    virtual void vslot_1C_();
    virtual void vslot_1D_();
    virtual void vslot_1E_();
    virtual void vslot_1F_();
    virtual void vslot_20_();
    virtual void vslot_21_();
    virtual void vslot_22_();
    virtual void vslot_23_();
    virtual void vslot_24_();
    virtual void vslot_25_();
    virtual void vslot_26_();
    virtual void vslot_27_();
    virtual void vslot_28_();
    virtual void vslot_29_();
    virtual void vslot_2A_();
    virtual void vslot_2B_();
    virtual void vslot_2C_();
    virtual void vslot_2D_();
    virtual void vslot_2E_();
    virtual WorldObjBodyState* GetBodyState(bool* a_outFlag);

    void SaveBase(void* a_stream, void* a_ctx);
};

class bhkWorldObject : public bhkWorldObjectBase
{
public:
    void sub_140DA39A0(void* a_stream, void* a_ctx);  // compared: 0x1047be0
};
