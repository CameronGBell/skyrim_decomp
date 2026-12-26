// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x5c4ed0 ScopedEffectFactory::Op5c4ed0
// CI hash: 0x5c4ed0 ?Op5c4ed0@ScopedEffectFactory@@SAPEAUDerived_5c4ed0@@PEAX00@Z
// 0x5c5b90 ScopedEffectFactory::Op5c5b90
// CI hash: 0x5c5b90 ?Op5c5b90@ScopedEffectFactory@@SAPEAUDerived_5c5b90@@PEAX00@Z
#include "ScopedEffectFactory.h"

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5c4ed0* ScopedEffectFactory::Op5c4ed0(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c4ed0(a, b, c);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5c5b90* ScopedEffectFactory::Op5c5b90(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c5b90(a, b, c);
}
