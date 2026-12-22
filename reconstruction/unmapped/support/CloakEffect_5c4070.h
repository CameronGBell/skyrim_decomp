// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// CloakEffect, CloakEffect::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffectBase5c4070, ScopedCtx5c4070, g_tlsMemCtx5c4070, g_poolReady5c4070, g_pool5c4070, Functioncde810, Functioncde250, field90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern __declspec(thread) std::uint32_t g_tlsMemCtx5c4070;
extern std::uint32_t g_poolReady5c4070;
extern std::uint8_t g_pool5c4070;

void Functioncde810(void* a_pool, std::uint32_t* a_ready);
void* Functioncde250(void* a_pool, std::size_t a_size, std::uint32_t a_align, bool a_zero);

struct ScopedCtx5c4070
{
    inline explicit ScopedCtx5c4070(std::uint32_t a_ctx)
        : prev(g_tlsMemCtx5c4070)
    {
        g_tlsMemCtx5c4070 = a_ctx;
    }

    inline ~ScopedCtx5c4070()
    {
        g_tlsMemCtx5c4070 = prev;
    }

    std::uint32_t prev;
};

class ActiveEffectBase5c4070
{
public:
    ActiveEffectBase5c4070(void* a_caster, void* a_target, void* a_effect);
    virtual ~ActiveEffectBase5c4070();

    std::uint8_t unk08[0x88];
};
static_assert(sizeof(ActiveEffectBase5c4070) == 0x90, "ActiveEffectBase5c4070 size");

class CloakEffect : public ActiveEffectBase5c4070
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_poolReady5c4070 != 2u) {
            Functioncde810(&g_pool5c4070, &g_poolReady5c4070);
        }
        return Functioncde250(&g_pool5c4070, a_size, 0u, false);
    }

    static CloakEffect* Allocate(void* a_caster, void* a_target, void* a_effect);

    inline CloakEffect(void* a_caster, void* a_target, void* a_effect)
        : ActiveEffectBase5c4070(a_caster, a_target, a_effect)
        , field90(nullptr)
    {
    }

    void* field90;
};
static_assert(offsetof(CloakEffect, field90) == 0x90, "CloakEffect::field90 offset");
static_assert(sizeof(CloakEffect) == 0x98, "CloakEffect size");
