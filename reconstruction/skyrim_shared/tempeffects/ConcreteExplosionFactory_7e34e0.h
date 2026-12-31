// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConcreteExplosionFactory, Explosion, IExplosionFactory: EXE_RTTI
// IExplosionFactory::UnregisterFactory: CRASHLOGGER_PDB(59818@2026.10.24)
// IExplosionFactory::Create, ConcreteExplosionFactory::Create: CRASHLOGGER_PDB(59818@2026.10.24); as in ConcreteExplosionFactory_7e3470.h
// ExplosionData7e3470, a_explosionData, Kind, a_kind: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_5_o2.cpp:648 resembles ConcreteExplosionFactory::~ConcreteExplosionFactory (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The merged IExplosionFactory_7e35d0.h declares the interface without its virtual functions, so it is declared again.
#pragma once

#include <cstdint>

class Explosion;
struct ExplosionData7e3470;

// Makes explosions of one kind. The game keeps one factory for each kind in a table.
class IExplosionFactory
{
public:
    virtual ~IExplosionFactory() {}                                             // 00
    virtual Explosion* Create(const ExplosionData7e3470& a_explosionData) = 0;  // 01

    static void UnregisterFactory(std::uint8_t a_kind);
};
static_assert(sizeof(IExplosionFactory) == 0x8, "IExplosionFactory size");

// Makes explosions of one class; registered under its kind while it lives.
template <class T, int Kind>
class ConcreteExplosionFactory : public IExplosionFactory
{
public:
    // Defined empty only so that the compiler makes the deleting destructor; not compared.
    ConcreteExplosionFactory() {}
    ~ConcreteExplosionFactory() override { UnregisterFactory(Kind); }

    Explosion* Create(const ExplosionData7e3470& a_explosionData) override;  // 01, compared in ConcreteExplosionFactory_7e3470.cpp
};
