// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator class and method names from the CrashLogger PDB; EnsureInitialized and the layouts are guesses
#pragma once
#include <cstddef>
#include <cstdint>
#include "ScopedCtx_147420.h"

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

struct Derived_5c5b90 : Base_5e2bc0_90 {
    Derived_5c5b90(void* a, void* b, void* c) : Base_5e2bc0_90(a, b, c) {}
};

struct ScopedEffectFactory {
    static Derived_5c4ed0* Op5c4ed0(void* a, void* b, void* c);
    static Derived_5c5b90* Op5c5b90(void* a, void* b, void* c);
};
