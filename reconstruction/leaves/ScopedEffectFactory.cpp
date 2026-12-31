// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; the image's run-time type information; through skyrim/magic/ValueModifierEffect_5e6dd0.h, community declarations and CrashLogger PDB names; through skyrim/magic/EffectAllocation.h, community declarations and sibling symbol-file names; leaves/ScopedCtx_147420.h, labelled there).
// Code origin: original reconstruction from pinned-image patterns.
// Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x5c4ed0 ScopedEffectFactory::Op5c4ed0
// CI hash: 0x5c4ed0 ?Op5c4ed0@ScopedEffectFactory@@SAPEAUDerived_5c4ed0@@PEAX00@Z
// 0x5c5620 ScopedEffectFactory::Op5c5620
// CI hash: 0x5c5620 ?Op5c5620@ScopedEffectFactory@@SAPEAVActiveEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// 0x5c5b90 ScopedEffectFactory::Op5c5b90
// CI hash: 0x5c5b90 ?Op5c5b90@ScopedEffectFactory@@SAPEAUDerived_5c5b90@@PEAX00@Z
// 0x5c6520 ScopedEffectFactory::Op5c6520
// CI hash: 0x5c6520 ?Op5c6520@ScopedEffectFactory@@SAPEAVActiveEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// 0x5c6d10 ScopedEffectFactory::Op5c6d10
// CI hash: 0x5c6d10 ?Op5c6d10@ScopedEffectFactory@@SAPEAVActiveEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// 0x5c7db0 ScopedEffectFactory::Op5c7db0
// CI hash: 0x5c7db0 ?Op5c7db0@ScopedEffectFactory@@SAPEAVActiveEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// 0x5c8e70 ScopedEffectFactory::Op5c8e70
// CI hash: 0x5c8e70 ?Op5c8e70@ScopedEffectFactory@@SAPEAVActiveEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// 0x5d8b60 ScopedEffectFactory::Op5d8b60
// CI hash: 0x5d8b60 ?Op5d8b60@ScopedEffectFactory@@SAPEAVActiveEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// 0x5e2820 ScopedEffectFactory::Op5e2820
// CI hash: 0x5e2820 ?Op5e2820@ScopedEffectFactory@@SAPEAVActiveEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// 0x5e2bf0 ScopedEffectFactory::Op5e2bf0
// CI hash: 0x5e2bf0 ?Op5e2bf0@ScopedEffectFactory@@SAPEAUDerived_5e2bf0@@PEAX00@Z
// ScopedCtx_147420: from leaves/ScopedCtx_147420.h, labelled there
#include "ScopedEffectFactory.h"

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5c4ed0* ScopedEffectFactory::Op5c4ed0(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c4ed0(a, b, c);
}

// Allocate 0x98-byte derived object under TLS memory context 0x5f.
ActiveEffect* ScopedEffectFactory::Op5c5620(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new DarknessEffect(a_target, a_spell, a_effect);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5c5b90* ScopedEffectFactory::Op5c5b90(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c5b90(a, b, c);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
ActiveEffect* ScopedEffectFactory::Op5c6520(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new DispelEffect(a_target, a_spell, a_effect);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
ActiveEffect* ScopedEffectFactory::Op5c6d10(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new EtherealizationEffect(a_target, a_spell, a_effect);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
ActiveEffect* ScopedEffectFactory::Op5c7db0(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new ConcussionEffect(a_target, a_spell, a_effect);
}

// Allocate 0x98-byte derived object under TLS memory context 0x5f.
ActiveEffect* ScopedEffectFactory::Op5c8e70(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new InvisibilityEffect(a_target, a_spell, a_effect);
}

// Allocate 0x98-byte derived object under TLS memory context 0x5f.
ActiveEffect* ScopedEffectFactory::Op5d8b60(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new NightEyeEffect(a_target, a_spell, a_effect);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
ActiveEffect* ScopedEffectFactory::Op5e2820(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new SoulTrapEffect(a_target, a_spell, a_effect);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5e2bf0* ScopedEffectFactory::Op5e2bf0(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5e2bf0(a, b, c);
}
