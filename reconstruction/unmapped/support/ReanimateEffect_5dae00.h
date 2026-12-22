// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// ReanimateEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemTag, g_reanimateMemInit, ReanimateTagScope, savedTag, ReanimateMemManager, g_reanimateMemManager, Init, AcquireBlock, GetSingleton, CommandEffectBase, Create, unk08, activeFlag, unk99: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemTag;
extern std::uint32_t g_reanimateMemInit;

struct ReanimateTagScope
{
    explicit ReanimateTagScope(std::uint32_t a_tag)
        : savedTag(g_tlsMemTag)
    {
        g_tlsMemTag = a_tag;
    }

    ~ReanimateTagScope()
    {
        g_tlsMemTag = savedTag;
    }

    std::uint32_t savedTag;  // 0x00
};
static_assert(sizeof(ReanimateTagScope) == 0x04, "ReanimateTagScope size");

struct ReanimateMemManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static ReanimateMemManager* GetSingleton()
    {
        if (g_reanimateMemInit != 2) {
            g_reanimateMemManager.Init(&g_reanimateMemInit);
        }
        return &g_reanimateMemManager;
    }

    static ReanimateMemManager g_reanimateMemManager;
};

class CommandEffectBase
{
public:
    CommandEffectBase(void* a_caster, void* a_magicItem, void* a_effect);
    virtual ~CommandEffectBase();

    std::uint8_t unk08[0x90];  // 0x08
};
static_assert(sizeof(CommandEffectBase) == 0x98, "CommandEffectBase size");

class ReanimateEffect : public CommandEffectBase
{
public:
    static void* operator new(std::size_t a_size)
    {
        return ReanimateMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }

    ReanimateEffect(void* a_caster, void* a_magicItem, void* a_effect)
        : CommandEffectBase(a_caster, a_magicItem, a_effect)
        , activeFlag(true)
    {
    }

    static ReanimateEffect* Create(void* a_caster, void* a_magicItem, void* a_effect);  // compared: 0x5dae00

    bool activeFlag;          // 0x98
    std::uint8_t unk99[0x07]; // 0x99
};
static_assert(offsetof(ReanimateEffect, activeFlag) == 0x98, "activeFlag offset");
static_assert(sizeof(ReanimateEffect) == 0xA0, "ReanimateEffect size");
