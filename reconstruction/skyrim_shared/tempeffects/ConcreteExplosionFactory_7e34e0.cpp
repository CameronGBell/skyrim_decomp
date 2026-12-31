// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7e34e0 ConcreteExplosionFactory<Explosion, 0>::`scalar deleting destructor'
// CI hash: 0x7e34e0 ??_G?$ConcreteExplosionFactory@VExplosion@@$0A@@@UEAAPEAXI@Z
// s_factories, s_initialized, kNumKinds: GUESS(low)
// Adapted bodies: IExplosionFactory::UnregisterFactory, from skyrim_shared/tempeffects/IExplosionFactory_7e35d0.cpp
#include "ConcreteExplosionFactory_7e34e0.h"

#include <cstring>

constexpr std::uint8_t kNumKinds = 2;

// The table of the registered factories and the flag that says it was cleared.
// guess: private to the file that defines the factories, with 0x7e35d0 in the same file. The merged unit of 0x7e35d0
// declares both as extern globals.
static IExplosionFactory* s_factories[kNumKinds];  // data at 0x3252948
static bool               s_initialized;           // data at 0x3252940

// The body of 0x7e35d0, repeated from the unit that owns it because the compiler expands it here: takes the factory of
// a kind out of the table, which is cleared before its first use.
inline void IExplosionFactory::UnregisterFactory(std::uint8_t a_kind)
{
    if (!s_initialized) {
        std::memset(s_factories, 0, sizeof(s_factories));
        s_initialized = true;
    }
    if (a_kind < kNumKinds) {
        s_factories[a_kind] = nullptr;
    }
}

// The factory of plain explosions. The compared function is the deleting destructor, which the compiler makes from the
// destructor in the header.
template ConcreteExplosionFactory<Explosion, 0>::ConcreteExplosionFactory();
