// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ModelReferenceEffect, ModelReferenceEffect::sub_140559580: CRASHLOGGER_PDB(59818@2026.10.24)
// ModelMemMgr, ModelSavedData, ModelSavedSlot, ModelLoadBufBase, ModelLoadBufMember, ModelLoadBuf, ModelEffectFunctor, ModelEffectNode, ModelEffectHolder, ModelEffectState, g_modelMemMgr, g_modelMemState, g_modelEffectFloat, InitModelMemMgr, FreeModelMem, InitModelLoadBuf, RunModelEffectVisitor, ApplyModelLoadBuf, GetEffectTarget, Free, ptr00, buf08, node18, state48, savedDataB0, holderC8, unk00, unk08, unk50, unkB8, vslot_00_..vslot_23_: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ModelMemMgr;
extern ModelMemMgr g_modelMemMgr;
extern std::uint32_t g_modelMemState;
extern const float g_modelEffectFloat;

void InitModelMemMgr(ModelMemMgr* a_mgr, std::uint32_t* a_state);
void FreeModelMem(ModelMemMgr* a_mgr, void* a_ptr, bool a_aligned);

struct ModelSavedData
{
    static void operator delete(void* a_ptr)
    {
        if (g_modelMemState != 2u) {
            InitModelMemMgr(&g_modelMemMgr, &g_modelMemState);
        }
        FreeModelMem(&g_modelMemMgr, a_ptr, false);
    }
};

class ModelLoadBufBase
{
public:
    ModelLoadBufBase();
    virtual ~ModelLoadBufBase();

    std::uint8_t unk08[0x20];
};
static_assert(sizeof(ModelLoadBufBase) == 0x28, "ModelLoadBufBase size");

struct ModelLoadBufMember
{
    ModelLoadBufMember();
    std::uint8_t unk00[0x20];
};
static_assert(sizeof(ModelLoadBufMember) == 0x20, "ModelLoadBufMember size");

class ModelLoadBuf : public ModelLoadBufBase, public ModelLoadBufMember
{
public:
    ModelLoadBuf() = default;
    virtual ~ModelLoadBuf() = default;
};

class ModelEffectFunctor
{
public:
    explicit ModelEffectFunctor(ModelLoadBuf* a_buf)
        : buf08(a_buf)
    {
    }

    virtual ~ModelEffectFunctor();

    ModelLoadBuf* buf08;
};
static_assert(offsetof(ModelEffectFunctor, buf08) == 0x08, "ModelEffectFunctor::buf08 offset");

class ModelEffectNode
{
public:
    virtual void vslot_00_();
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
    virtual void* GetEffectTarget();
};

struct ModelEffectHolder
{
    std::uint8_t unk00[0x18];
    ModelEffectNode* node18;
};
static_assert(offsetof(ModelEffectHolder, node18) == 0x18, "ModelEffectHolder::node18 offset");

struct ModelEffectState
{
    std::uint8_t unk00[0x08];
};

struct ModelSavedSlot
{
    void Free()
    {
        delete ptr00;
        ptr00 = nullptr;
    }

    ModelSavedData* ptr00;
};

void InitModelLoadBuf(ModelSavedSlot* a_saved, ModelLoadBuf* a_buf, std::uint32_t a_flags);
bool RunModelEffectVisitor(ModelEffectState* a_state, ModelEffectFunctor* a_functor);
void ApplyModelLoadBuf(void* a_target, ModelLoadBuf* a_buf, float a_param);

class ModelReferenceEffect
{
public:
    void sub_140559580();  // compared: 0x5d83b0

    std::uint8_t unk00[0x48];
    ModelEffectState state48;
    std::uint8_t unk50[0x60];
    ModelSavedSlot savedDataB0;
    std::uint8_t unkB8[0x10];
    ModelEffectHolder* holderC8;
};
static_assert(offsetof(ModelReferenceEffect, state48) == 0x48, "ModelReferenceEffect::state48 offset");
static_assert(offsetof(ModelReferenceEffect, savedDataB0) == 0xB0, "ModelReferenceEffect::savedDataB0 offset");
static_assert(offsetof(ModelReferenceEffect, holderC8) == 0xC8, "ModelReferenceEffect::holderC8 offset");
