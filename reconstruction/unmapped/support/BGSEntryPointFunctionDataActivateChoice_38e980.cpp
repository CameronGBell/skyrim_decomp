// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x38e980 BGSEntryPointFunctionDataActivateChoice::ResolveForms
// Adapted bodies: none.
#include "BGSEntryPointFunctionDataActivateChoice_38e980.h"

// Resolves choice18 from its serialized form ID using a_mod under a scoped resolve guard.
void BGSEntryPointFunctionDataActivateChoice::ResolveForms(ResolveMod38e980* a_mod)
{
    const std::uint32_t prev = g_resolveCtxTls38e980;
    // Atomically increment resolve counter before clearing thread context.
    _InterlockedIncrement(&g_resolveCount38e980);
    if (static_cast<std::int32_t>(g_resolveCount38e980) < 0) {
        g_resolveCount38e980 = 0;
    }
    g_resolveCtxTls38e980 = 0;
    // Atomically decrement resolve counter and clamp below zero.
    _InterlockedDecrement(&g_resolveCount38e980);
    if (static_cast<std::int32_t>(g_resolveCount38e980) < 0) {
        g_resolveCount38e980 = 0;
    }
    g_resolveCtxTls38e980 = prev;

    std::uint32_t id = formID18;
    if (id != 0 && a_mod) {
        void* map = a_mod->GetFormMap1E5AE0(-1);
        ResolveID1E6D00(&id, map);
        choice18 = dynamic_cast<SpellItem*>(LookupForm1E5860(id));
    }
}
