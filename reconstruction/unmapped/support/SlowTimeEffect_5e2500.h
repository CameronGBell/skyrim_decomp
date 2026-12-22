// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// SlowTimeEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// SlowTimeMemTagScope, SlowTimeMemoryManager, SlowTimeEffectBase, Create, InitSlowTimeMemoryManager, ReserveSlowTimeBlock, g_slowTimeTlsMemTag, g_slowTimeMemoryManager, g_slowTimeMemoryState, saved, unk00, unk08, fieldA0, fieldA4, fieldA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_slowTimeTlsMemTag;  // tls: 0x768

struct SlowTimeMemTagScope
{
    explicit SlowTimeMemTagScope(std::uint32_t a_tag) : saved(g_slowTimeTlsMemTag)
    {
        g_slowTimeTlsMemTag = a_tag;
    }

    ~SlowTimeMemTagScope()
    {
        g_slowTimeTlsMemTag = saved;
    }

    std::uint32_t saved;  // 00
};

struct SlowTimeMemoryManager
{
    std::uint8_t unk00[0x08];  // 00
};

extern SlowTimeMemoryManager g_slowTimeMemoryManager;  // external: 0x369a810
extern std::uint32_t         g_slowTimeMemoryState;    // external: 0x369ac98

void  InitSlowTimeMemoryManager(SlowTimeMemoryManager* a_mgr, std::uint32_t* a_state);                               // external: 0xcde810
void* ReserveSlowTimeBlock(SlowTimeMemoryManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // external: 0xcde250

class SlowTimeEffectBase
{
public:
    SlowTimeEffectBase(void* a_caster, void* a_magicItem, void* a_effect);  // external: 0x5dd2c0
    virtual ~SlowTimeEffectBase();                                          // 00

    std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(SlowTimeEffectBase) == 0xA0, "SlowTimeEffectBase size");

// Slow-time active magic effect constructed from the engine memory manager under memory tag 0x5F.
class SlowTimeEffect : public SlowTimeEffectBase
{
public:
    SlowTimeEffect(void* a_caster, void* a_magicItem, void* a_effect) :
        SlowTimeEffectBase(a_caster, a_magicItem, a_effect),
        fieldA0(-1),
        fieldA4(0u),
        fieldA8(0u)
    {}

    static void* operator new(std::size_t a_size)
    {
        if (g_slowTimeMemoryState != 2u)
        {
            InitSlowTimeMemoryManager(&g_slowTimeMemoryManager, &g_slowTimeMemoryState);
        }
        return ReserveSlowTimeBlock(&g_slowTimeMemoryManager, a_size, 0u, false);
    }

    static SlowTimeEffect* Create(void* a_caster, void* a_magicItem, void* a_effect);  // compared: 0x5e2500

    std::int32_t  fieldA0;  // A0
    std::uint8_t  fieldA4;  // A4
    std::uint32_t fieldA8;  // A8
};
static_assert(offsetof(SlowTimeEffect, fieldA0) == 0xA0, "SlowTimeEffect::fieldA0 offset");
static_assert(offsetof(SlowTimeEffect, fieldA4) == 0xA4, "SlowTimeEffect::fieldA4 offset");
static_assert(offsetof(SlowTimeEffect, fieldA8) == 0xA8, "SlowTimeEffect::fieldA8 offset");
static_assert(sizeof(SlowTimeEffect) == 0xB0, "SlowTimeEffect size");
