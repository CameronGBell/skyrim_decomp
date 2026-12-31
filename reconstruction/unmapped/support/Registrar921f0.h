// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ActiveEffectFactory, AutoAERegistrar, AbsorbEffect, ValueModifierEffect, CheckTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateAbsorbEffect, Target, g_absorbEffect, Create, Check: GUESS(medium); from the registration and callback bodies
// Registrar921f0: GUESS(high); local tag for the effect registrar
#pragma once

class AbsorbEffect;
struct Target;
class ValueModifierEffect
{
public:
    static bool CheckTarget(Target* a_target);  // 0x5e6fc0
};

AbsorbEffect* CreateAbsorbEffect(void*, void*, void*);  // 0x5b9d90

class ActiveEffectFactory
{
public:
    struct Registrar921f0
    {
        using Create = AbsorbEffect*(void*, void*, void*);
        using Check = bool(Target*);
        Registrar921f0(int a_id, Create* a_create, Create* a_other, Check* a_check);  // 0x5d0880
    };
    using AutoAERegistrar = Registrar921f0;
};

extern ActiveEffectFactory::AutoAERegistrar g_absorbEffect;
