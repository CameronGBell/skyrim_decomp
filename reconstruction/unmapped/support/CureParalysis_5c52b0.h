// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CureParalysis: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemTag, g_cureParalysisMemInit, CureParalysisTagScope, savedTag, CureParalysisMemManager, g_cureParalysisMemManager, Init, AcquireBlock, GetSingleton, CureEffectBase, Create, unk08, field90, archetype: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemTag;
extern std::uint32_t g_cureParalysisMemInit;

struct CureParalysisTagScope
{
    explicit CureParalysisTagScope(std::uint32_t a_tag)
        : savedTag(g_tlsMemTag)
    {
        g_tlsMemTag = a_tag;
    }

    ~CureParalysisTagScope()
    {
        g_tlsMemTag = savedTag;
    }

    std::uint32_t savedTag;  // 00
};
static_assert(sizeof(CureParalysisTagScope) == 0x04, "CureParalysisTagScope size");

struct CureParalysisMemManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static CureParalysisMemManager* GetSingleton()
    {
        if (g_cureParalysisMemInit != 2) {
            g_cureParalysisMemManager.Init(&g_cureParalysisMemInit);
        }
        return &g_cureParalysisMemManager;
    }

    static CureParalysisMemManager g_cureParalysisMemManager;
};

class CureEffectBase
{
public:
    CureEffectBase(void* a_caster, void* a_magicItem, void* a_effect);
    virtual ~CureEffectBase();

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(CureEffectBase) == 0x90, "CureEffectBase size");

class CureParalysis : public CureEffectBase
{
public:
    static void* operator new(std::size_t a_size)
    {
        return CureParalysisMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }

    CureParalysis(void* a_caster, void* a_magicItem, void* a_effect)
        : CureEffectBase(a_caster, a_magicItem, a_effect)
        , field90(0)
        , archetype(0x15)
    {
    }

    static CureParalysis* Create(void* a_caster, void* a_magicItem, void* a_effect);  // compared: 0x5c52b0

    std::uint32_t field90;  // 90
    std::int32_t archetype; // 94
};
static_assert(offsetof(CureParalysis, field90) == 0x90, "CureParalysis::field90 offset");
static_assert(offsetof(CureParalysis, archetype) == 0x94, "CureParalysis::archetype offset");
static_assert(sizeof(CureParalysis) == 0x98, "CureParalysis size");
