// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CureAddiction: CRASHLOGGER_PDB(59818@2026.10.24)
// CureAddiction::Create, CureMemTagScope, CureMemoryManager, CureEffectBase, g_cureTlsMemTag, g_cureMemoryManager, g_cureMemoryState, InitCureMemoryManager, ReserveCureMemoryBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_cureTlsMemTag;

struct CureMemTagScope
{
    std::uint32_t saved;

    explicit CureMemTagScope(std::uint32_t a_tag) : saved(g_cureTlsMemTag)
    {
        g_cureTlsMemTag = a_tag;
    }

    ~CureMemTagScope()
    {
        g_cureTlsMemTag = saved;
    }
};

struct CureMemoryManager
{
    std::uint8_t unk00[0x08];
};

extern CureMemoryManager g_cureMemoryManager;
extern std::uint32_t g_cureMemoryState;

void InitCureMemoryManager(CureMemoryManager* a_mgr, std::uint32_t* a_state);
void* ReserveCureMemoryBlock(CureMemoryManager* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

class CureEffectBase
{
public:
    CureEffectBase(void* a_caster, void* a_magicItem, void* a_effect);
    virtual ~CureEffectBase();

    std::uint8_t unk08[0x88];
};
static_assert(sizeof(CureEffectBase) == 0x90, "CureEffectBase size");

class CureAddiction : public CureEffectBase
{
public:
    CureAddiction(void* a_caster, void* a_magicItem, void* a_effect)
        : CureEffectBase(a_caster, a_magicItem, a_effect), field90(0x0Au), field94(-1)
    {
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_cureMemoryState != 2u) {
            InitCureMemoryManager(&g_cureMemoryManager, &g_cureMemoryState);
        }
        return ReserveCureMemoryBlock(&g_cureMemoryManager, a_size, 0u, false);
    }

    static CureAddiction* Create(void* a_caster, void* a_magicItem, void* a_effect);  // compared: 0x5c53a0

    std::uint32_t field90;
    std::int32_t field94;
};
static_assert(offsetof(CureAddiction, field90) == 0x90, "CureAddiction::field90 offset");
static_assert(offsetof(CureAddiction, field94) == 0x94, "CureAddiction::field94 offset");
static_assert(sizeof(CureAddiction) == 0x98, "CureAddiction size");
