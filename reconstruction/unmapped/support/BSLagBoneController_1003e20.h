// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLagBoneController, BSLagBoneController::CreateClone, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// LagBoneMemCtx, LagBoneMemMgr, LagBoneVec3, LagBoneVec4, LagBoneTimeBase, g_lagBoneMemTag, g_lagBoneMemMgr, g_lagBoneMemState, InitLagBoneMemMgr, AllocLagBoneMem, CopyMembers, prev, x, y, z, w, lastTime28, vec48, vec58, float64, float68, float6C, unk00, unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_lagBoneMemTag;

struct LagBoneMemCtx
{
    explicit LagBoneMemCtx(std::uint32_t a_tag)
    {
        prev = g_lagBoneMemTag;
        g_lagBoneMemTag = a_tag;
    }

    ~LagBoneMemCtx()
    {
        g_lagBoneMemTag = prev;
    }

    std::uint32_t prev;
};

struct LagBoneMemMgr;
extern LagBoneMemMgr g_lagBoneMemMgr;
extern std::uint32_t g_lagBoneMemState;

void InitLagBoneMemMgr(LagBoneMemMgr* a_mgr, std::uint32_t* a_state);
void* AllocLagBoneMem(LagBoneMemMgr* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

class NiCloningProcess;

struct LagBoneVec3
{
    LagBoneVec3& operator=(const LagBoneVec3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t z;
};
static_assert(sizeof(LagBoneVec3) == 0x0C, "LagBoneVec3 size");

struct LagBoneVec4
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(LagBoneVec4) == 0x10, "LagBoneVec4 size");

class LagBoneTimeBase
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_lagBoneMemState != 2u) {
            InitLagBoneMemMgr(&g_lagBoneMemMgr, &g_lagBoneMemState);
        }
        return AllocLagBoneMem(&g_lagBoneMemMgr, a_size, 0u, false);
    }

    void CopyMembers(LagBoneTimeBase* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk00[0x28];
    float lastTime28;
    std::uint8_t unk2C[0x1C];
};
static_assert(offsetof(LagBoneTimeBase, lastTime28) == 0x28, "LagBoneTimeBase::lastTime28 offset");
static_assert(sizeof(LagBoneTimeBase) == 0x48, "LagBoneTimeBase size");

class BSLagBoneController : public LagBoneTimeBase
{
public:
    BSLagBoneController();

    void CopyMembers(BSLagBoneController* a_dest, NiCloningProcess& a_cloning)
    {
        LagBoneMemCtx copyCtx(0x3Fu);
        LagBoneTimeBase::CopyMembers(a_dest, a_cloning);
        const float f64 = float64;
        a_dest->float64 = f64;
        const float f68 = float68;
        a_dest->float68 = f68;
        const float f6C = float6C;
        a_dest->float6C = f6C;
        a_dest->vec58 = vec58;
        a_dest->vec48 = vec48;
        lastTime28 = -3.4028234663852886e+38f;
    }

    BSLagBoneController* CreateClone(NiCloningProcess& a_cloning);  // compared: 0x1003e20

    LagBoneVec4 vec48;
    LagBoneVec3 vec58;
    float float64;
    float float68;
    float float6C;
};
static_assert(offsetof(BSLagBoneController, vec48) == 0x48, "vec48 offset");
static_assert(offsetof(BSLagBoneController, vec58) == 0x58, "vec58 offset");
static_assert(offsetof(BSLagBoneController, float64) == 0x64, "float64 offset");
static_assert(sizeof(BSLagBoneController) == 0x70, "BSLagBoneController size");
