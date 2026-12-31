// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; the image's run-time type information; through skyrim/magic/ValueModifierEffect_5e6dd0.h, community declarations and CrashLogger PDB names; through skyrim/magic/EffectAllocation.h, community declarations and sibling symbol-file names; leaves/ScopedCtx_147420.h, labelled there).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// DarknessEffect, DispelEffect, EtherealizationEffect, ConcussionEffect, InvisibilityEffect, NightEyeEffect, SoulTrapEffect: EXE_RTTI
// a_size, context, DarknessEffect::operator new, DispelEffect::operator new, EtherealizationEffect::operator new, ConcussionEffect::operator new, InvisibilityEffect::operator new, NightEyeEffect::operator new, SoulTrapEffect::operator new: GUESS(low)
// ActiveEffect, ValueModifierEffect, MagicTarget, MagicItem, Effect, BGSLoadFormBuffer, a_target, a_spell, a_effect, a_delta, a_buf, Update, FinishLoadGame, Revert, Start, Finish: from skyrim/magic/ValueModifierEffect_5e6dd0.h, labelled there
// EffectAllocation, EffectAllocation::Allocate: from skyrim/magic/EffectAllocation.h, labelled there
// ScopedCtx_147420: from leaves/ScopedCtx_147420.h, labelled there
// ScopedEffectFactoryMem, HeapBase, Base_5baa30_90, Base_5e2bc0_90, Derived_5c4ed0, Derived_5c5b90, Derived_5e2bf0, unk08, instance, initState, EnsureInitialized, state, bytes, alignment, alignmentRequired, ScopedEffectFactory, a, b, c, ScopedEffectFactory::Op5c4ed0, ScopedEffectFactory::Op5c5620, ScopedEffectFactory::Op5c5b90, ScopedEffectFactory::Op5c6520, ScopedEffectFactory::Op5c6d10, ScopedEffectFactory::Op5c7db0, ScopedEffectFactory::Op5c8e70, ScopedEffectFactory::Op5d8b60, ScopedEffectFactory::Op5e2820, ScopedEffectFactory::Op5e2bf0, ctx: GUESS(low) STANDIN
// MemoryManager, Allocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator class and method names from the CrashLogger PDB; EnsureInitialized and the layouts are guesses
#pragma once
#include <cstddef>
#include <cstdint>
#include "ScopedCtx_147420.h"
#include "../skyrim/magic/EffectAllocation.h"
#include "../skyrim/magic/ValueModifierEffect_5e6dd0.h"

namespace ScopedEffectFactoryMem {
class MemoryManager {
public:
    static MemoryManager instance;
    static std::uint32_t initState;
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t bytes, int alignment, bool alignmentRequired);
};
struct HeapBase {
    static void* operator new(std::size_t bytes) {
        if (MemoryManager::initState != 2u) {
            MemoryManager::instance.EnsureInitialized(&MemoryManager::initState);
        }
        return MemoryManager::instance.Allocate(bytes, 0, false);
    }
};
}

struct Base_5baa30_90 : ScopedEffectFactoryMem::HeapBase {
    std::uint8_t unk08[0x88];
    Base_5baa30_90(void* a, void* b, void* c);
    virtual ~Base_5baa30_90() = default;
};

struct Base_5e2bc0_90 : ScopedEffectFactoryMem::HeapBase {
    std::uint8_t unk08[0x88];
    Base_5e2bc0_90(void* a, void* b, void* c);
    virtual ~Base_5e2bc0_90() = default;
};

struct Derived_5c4ed0 : Base_5baa30_90 {
    Derived_5c4ed0(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

// The overrides are the entries of its virtual table that differ from the one of ValueModifierEffect; their names are labelled at its declaration.
class DarknessEffect : public ValueModifierEffect
{
public:
    // Passes the target, spell and effect on to ValueModifierEffect.
    DarknessEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ValueModifierEffect(a_target, a_spell, a_effect) {}

    ~DarknessEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15

    // The effects take their memory from the memory manager.
    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }
};
static_assert(sizeof(DarknessEffect) == 0x98, "the size the factory asks for");

struct Derived_5c5b90 : Base_5e2bc0_90 {
    Derived_5c5b90(void* a, void* b, void* c) : Base_5e2bc0_90(a, b, c) {}
};

// The overrides are the entries of its virtual table that differ from the one of ActiveEffect; their names are labelled at its declaration.
class DispelEffect : public ActiveEffect
{
public:
    // Passes the target, spell and effect on to ActiveEffect.
    DispelEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ActiveEffect(a_target, a_spell, a_effect) {}

    ~DispelEffect() override;  // 13
    void Start() override;  // 14

    // The effects take their memory from the memory manager.
    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }
};
static_assert(sizeof(DispelEffect) == 0x90, "the size the factory asks for");

// The overrides are the entries of its virtual table that differ from the one of ActiveEffect; their names are labelled at its declaration.
class EtherealizationEffect : public ActiveEffect
{
public:
    // Passes the target, spell and effect on to ActiveEffect.
    EtherealizationEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ActiveEffect(a_target, a_spell, a_effect) {}

    void Update(float a_delta) override;  // 04
    ~EtherealizationEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15

    // The effects take their memory from the memory manager.
    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }
};
static_assert(sizeof(EtherealizationEffect) == 0x90, "the size the factory asks for");

// The overrides are the entries of its virtual table that differ from the one of ActiveEffect; their names are labelled at its declaration.
class ConcussionEffect : public ActiveEffect
{
public:
    // Passes the target, spell and effect on to ActiveEffect.
    ConcussionEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ActiveEffect(a_target, a_spell, a_effect) {}

    ~ConcussionEffect() override;  // 13

    // The effects take their memory from the memory manager.
    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }
};
static_assert(sizeof(ConcussionEffect) == 0x90, "the size the factory asks for");

// The overrides are the entries of its virtual table that differ from the one of ValueModifierEffect; their names are labelled at its declaration.
class InvisibilityEffect : public ValueModifierEffect
{
public:
    // Passes the target, spell and effect on to ValueModifierEffect.
    InvisibilityEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ValueModifierEffect(a_target, a_spell, a_effect) {}

    void Update(float a_delta) override;  // 04
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A
    void Revert(BGSLoadFormBuffer* a_buf) override;  // 0B
    ~InvisibilityEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15

    // The effects take their memory from the memory manager.
    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }
};
static_assert(sizeof(InvisibilityEffect) == 0x98, "the size the factory asks for");

// The overrides are the entries of its virtual table that differ from the one of ValueModifierEffect; their names are labelled at its declaration.
class NightEyeEffect : public ValueModifierEffect
{
public:
    // Passes the target, spell and effect on to ValueModifierEffect.
    NightEyeEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ValueModifierEffect(a_target, a_spell, a_effect) {}

    void Update(float a_delta) override;  // 04
    ~NightEyeEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15

    // The effects take their memory from the memory manager.
    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }
};
static_assert(sizeof(NightEyeEffect) == 0x98, "the size the factory asks for");

// The overrides are the entries of its virtual table that differ from the one of ActiveEffect; their names are labelled at its declaration.
class SoulTrapEffect : public ActiveEffect
{
public:
    // Passes the target, spell and effect on to ActiveEffect.
    SoulTrapEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ActiveEffect(a_target, a_spell, a_effect) {}

    void Update(float a_delta) override;  // 04
    ~SoulTrapEffect() override;  // 13
    void Finish() override;  // 15

    // The effects take their memory from the memory manager.
    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }
};
static_assert(sizeof(SoulTrapEffect) == 0x90, "the size the factory asks for");

struct Derived_5e2bf0 : Base_5baa30_90 {
    Derived_5e2bf0(void* a, void* b, void* c) : Base_5baa30_90(a, b, c) {}
};

struct ScopedEffectFactory {
    static Derived_5c4ed0* Op5c4ed0(void* a, void* b, void* c);
    static ActiveEffect* Op5c5620(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);
    static Derived_5c5b90* Op5c5b90(void* a, void* b, void* c);
    static ActiveEffect* Op5c6520(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);
    static ActiveEffect* Op5c6d10(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);
    static ActiveEffect* Op5c7db0(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);
    static ActiveEffect* Op5c8e70(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);
    static ActiveEffect* Op5d8b60(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);
    static ActiveEffect* Op5e2820(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);
    static Derived_5e2bf0* Op5e2bf0(void* a, void* b, void* c);
};
