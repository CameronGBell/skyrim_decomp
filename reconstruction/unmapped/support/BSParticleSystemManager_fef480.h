// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSParticleSystemManager::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSParticleSystemManager, MemMgr_fef480, NiNode_fef480, MemberBase_fef480, SubObj_fef480, Member128_fef480, BoxedPtr_fef480, Registry_fef480, g_memState_fef480, g_memMgr_fef480, InitMem_fef480, GetRegistry_fef480: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_fef480
{
    void* AllocBlock(std::size_t a_size, std::uint32_t a_align, bool a_flag);  // external: 0xcde250
};

void InitMem_fef480(MemMgr_fef480* a_mgr, std::uint32_t* a_state);  // external: 0xcde810

extern std::uint32_t g_memState_fef480;
extern MemMgr_fef480 g_memMgr_fef480;

inline void* AllocMem_fef480(std::size_t a_size)
{
    if (g_memState_fef480 != 2) {
        InitMem_fef480(&g_memMgr_fef480, &g_memState_fef480);
    }
    return g_memMgr_fef480.AllocBlock(a_size, 0, false);
}

struct BoxedPtr_fef480
{
    void* value;  // 00

    BoxedPtr_fef480()
        : value(nullptr)
    {
    }

    static void* operator new(std::size_t a_size)
    {
        return AllocMem_fef480(a_size);
    }
};
static_assert(sizeof(BoxedPtr_fef480) == 0x08, "BoxedPtr_fef480 size");

struct Registry_fef480
{
    void Register(BoxedPtr_fef480* a_entry);  // external: 0xec39f0
};

Registry_fef480* GetRegistry_fef480();  // external: 0xec3870

struct MemberBase_fef480
{
    MemberBase_fef480();   // external: 0xce0cb0
    ~MemberBase_fef480();  // external: 0xce0f30

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(MemberBase_fef480) == 0x10, "MemberBase_fef480 size");

struct SubObj_fef480
{
    SubObj_fef480();  // external: 0xce0970

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(SubObj_fef480) == 0x08, "SubObj_fef480 size");

struct Member128_fef480 : public MemberBase_fef480
{
    ~Member128_fef480();  // external: 0xff0820

    SubObj_fef480 sub10;  // 10
};
static_assert(offsetof(Member128_fef480, sub10) == 0x10, "Member128_fef480::sub10 offset");
static_assert(sizeof(Member128_fef480) == 0x18, "Member128_fef480 size");

class NiNode_fef480
{
public:
    explicit NiNode_fef480(std::uint32_t a_capacity);  // external: 0xee1940
    virtual ~NiNode_fef480();                          // external: 0xee19d0

    std::uint8_t unk08[0x120];  // 08
};
static_assert(sizeof(NiNode_fef480) == 0x128, "NiNode_fef480 size");

class BSParticleSystemManager : public NiNode_fef480
{
public:
    BSParticleSystemManager();  // compared: 0xfef480

    Member128_fef480 member128;  // 128
    BoxedPtr_fef480* entry140;   // 140
};
static_assert(offsetof(BSParticleSystemManager, member128) == 0x128, "member128 offset");
static_assert(offsetof(BSParticleSystemManager, entry140) == 0x140, "entry140 offset");
