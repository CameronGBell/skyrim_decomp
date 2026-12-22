// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScriptedRefEffect, ScriptedRefEffect::Allocate, Effect: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptedRefMemCtx, ScriptedRefMemMgr, ScriptedRefActiveEffectBase, ScriptedRefEffectMid, g_scriptedRefMemTag, g_scriptedRefMemMgr, g_scriptedRefMemState, InitScriptedRefMemMgr, AllocScriptedRefMem, GetEffectSetting, prev, effectSetting90, field98, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_scriptedRefMemTag;

struct ScriptedRefMemCtx
{
    explicit ScriptedRefMemCtx(std::uint32_t a_tag)
    {
        prev = g_scriptedRefMemTag;
        g_scriptedRefMemTag = a_tag;
    }

    ~ScriptedRefMemCtx()
    {
        g_scriptedRefMemTag = prev;
    }

    std::uint32_t prev;
};

struct ScriptedRefMemMgr;
extern ScriptedRefMemMgr g_scriptedRefMemMgr;
extern std::uint32_t g_scriptedRefMemState;

void InitScriptedRefMemMgr(ScriptedRefMemMgr* a_mgr, std::uint32_t* a_state);
void* AllocScriptedRefMem(ScriptedRefMemMgr* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

class Effect
{
public:
    void* GetEffectSetting();
};

class ScriptedRefActiveEffectBase
{
public:
    ScriptedRefActiveEffectBase(void* a_caster, void* a_magicItem, Effect* a_effect);
    virtual ~ScriptedRefActiveEffectBase();

    static void* operator new(std::size_t a_size)
    {
        if (g_scriptedRefMemState != 2u) {
            InitScriptedRefMemMgr(&g_scriptedRefMemMgr, &g_scriptedRefMemState);
        }
        return AllocScriptedRefMem(&g_scriptedRefMemMgr, a_size, 0u, false);
    }

    std::uint8_t unk08[0x88];
};
static_assert(sizeof(ScriptedRefActiveEffectBase) == 0x90, "ScriptedRefActiveEffectBase size");

class ScriptedRefEffectMid : public ScriptedRefActiveEffectBase
{
public:
    ScriptedRefEffectMid(void* a_caster, void* a_magicItem, Effect* a_effect)
        : ScriptedRefActiveEffectBase(a_caster, a_magicItem, a_effect)
    {
        effectSetting90 = a_effect->GetEffectSetting();
        field98 = nullptr;
    }

    ~ScriptedRefEffectMid() override;

    void* effectSetting90;
    void* field98;
};
static_assert(offsetof(ScriptedRefEffectMid, effectSetting90) == 0x90, "ScriptedRefEffectMid::effectSetting90 offset");
static_assert(offsetof(ScriptedRefEffectMid, field98) == 0x98, "ScriptedRefEffectMid::field98 offset");
static_assert(sizeof(ScriptedRefEffectMid) == 0xA0, "ScriptedRefEffectMid size");

class ScriptedRefEffect : public ScriptedRefEffectMid
{
public:
    ScriptedRefEffect(void* a_caster, void* a_magicItem, Effect* a_effect)
        : ScriptedRefEffectMid(a_caster, a_magicItem, a_effect)
    {}

    ~ScriptedRefEffect() override;

    static ScriptedRefEffect* Allocate(void* a_caster, void* a_magicItem, Effect* a_effect);  // compared: 0x5dddc0
};
static_assert(sizeof(ScriptedRefEffect) == 0xA0, "ScriptedRefEffect size");
