// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSEntryPointFunctionDataActivateChoice, ResolveMod38e980, ResolveMod38e980::GetFormMap1E5AE0, ResolveID1E6D00, TESForm, TESForm::~TESForm, SpellItem, LookupForm1E5860, g_resolveCtxTls38e980, g_resolveCount38e980, ResolveGuard38e980, ResolveGuard38e980::ResolveGuard38e980, ResolveGuard38e980::~ResolveGuard38e980, ResolveGuard38e980::prev, BGSEntryPointFunctionDataActivateChoice::unk00, BGSEntryPointFunctionDataActivateChoice::choice18, a_arg, a_id, a_map, a_mod: GUESS(low)
// BGSEntryPointFunctionDataActivateChoice::ResolveForms: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_resolveCtxTls38e980;
extern long g_resolveCount38e980;

struct ResolveGuard38e980
{
    ResolveGuard38e980()
    {
        prev = g_resolveCtxTls38e980;
        // Atomically increment resolve counter before clearing thread context.
        _InterlockedIncrement(&g_resolveCount38e980);
        if (static_cast<std::int32_t>(g_resolveCount38e980) < 0) {
            g_resolveCount38e980 = 0;
        }
        g_resolveCtxTls38e980 = 0;
    }

    ~ResolveGuard38e980()
    {
        // Atomically decrement resolve counter and clamp below zero.
        _InterlockedDecrement(&g_resolveCount38e980);
        if (static_cast<std::int32_t>(g_resolveCount38e980) < 0) {
            g_resolveCount38e980 = 0;
        }
        g_resolveCtxTls38e980 = prev;
    }

    std::uint32_t prev;  // 00
};

struct ResolveMod38e980
{
    void* GetFormMap1E5AE0(std::int32_t a_arg);
};

class TESForm
{
public:
    virtual ~TESForm();
};

class SpellItem : public TESForm
{
public:
    ~SpellItem() override;
};

void ResolveID1E6D00(std::uint32_t* a_id, void* a_map);
TESForm* LookupForm1E5860(std::uint32_t a_id);

class BGSEntryPointFunctionDataActivateChoice
{
public:
    void ResolveForms(ResolveMod38e980* a_mod);  // compared: 0x38e980

    std::uint8_t unk00[0x18];  // 00
    union
    {
        std::uint32_t formID18;  // 18
        SpellItem* choice18;     // 18
    };
};
static_assert(offsetof(BGSEntryPointFunctionDataActivateChoice, choice18) == 0x18, "choice18 offset");
