// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; repository declarations; the pinned image listing).
// Code origin: the destructor is written from the pinned image listing; the registry clearing body follows UnregisterFactory of reconstruction/skyrim_shared/tempeffects/IExplosionFactory_7e35d0.cpp.
// SPDX-License-Identifier: CC0-1.0
// ConcreteExplosionFactory: EXE_RTTI
// IExplosionFactory, IExplosionFactory::UnregisterFactory: CRASHLOGGER_PDB(59818@2026.10.24)
// Explosion: EXE_RTTI
// g_explosionFactories, g_explosionFactoriesInitialized, a_type, T, Type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class Explosion;

class IExplosionFactory
{
public:
    virtual ~IExplosionFactory() {}

    // Clears the registry on first use, then empties the chosen slot if the index is in range.
    static void UnregisterFactory(unsigned char a_type);
};
static_assert(sizeof(IExplosionFactory) == 0x08, "IExplosionFactory size");

// Factory of one explosion class, registered under a fixed type index.
template <class T, int Type>
class ConcreteExplosionFactory : public IExplosionFactory
{
public:
    // Removes this factory's type index from the registry.
    ~ConcreteExplosionFactory() override
    {
        UnregisterFactory(Type);
    }
};
