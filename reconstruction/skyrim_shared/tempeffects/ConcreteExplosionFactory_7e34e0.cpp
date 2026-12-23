// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; repository declarations; the pinned image listing).
// Code origin: the destructor is written from the pinned image listing; the registry clearing body follows UnregisterFactory of reconstruction/skyrim_shared/tempeffects/IExplosionFactory_7e35d0.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x7e34e0 ConcreteExplosionFactory<Explosion,0>::~ConcreteExplosionFactory<Explosion,0>
// CI hash: 0x7e34e0 ??_G?$ConcreteExplosionFactory@VExplosion@@$0A@@@UEAAPEAXI@Z
// Adapted bodies: UnregisterFactory from reconstruction/skyrim_shared/tempeffects/IExplosionFactory_7e35d0.cpp, CC0-1.0.
#include "ConcreteExplosionFactory_7e34e0.h"

// One slot per factory type, cleared the first time it is used. In the game this registry sits in the source file that also holds
// IExplosionFactory::UnregisterFactory; the unit of that function declares it extern, because here each function has its own file.
static IExplosionFactory* g_explosionFactories[2];
static bool g_explosionFactoriesInitialized;

// Clears the registry on first use, then empties the chosen slot if the index is in range.
inline void IExplosionFactory::UnregisterFactory(unsigned char a_type)
{
    if (!g_explosionFactoriesInitialized)
    {
        std::memset(g_explosionFactories, 0, sizeof(g_explosionFactories));
        g_explosionFactoriesInitialized = true;
    }
    if (a_type < 2)
    {
        g_explosionFactories[a_type] = nullptr;
    }
}

template class ConcreteExplosionFactory<Explosion, 0>;
