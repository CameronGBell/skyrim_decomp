// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// bhkAabbPhantom: CRASHLOGGER_PDB(59818@2026.10.24)
// PhantomMemManager, g_phantomMemManager, g_phantomMemState, g_phantomMidCount, g_aabbPhantomCount, PhantomGrandBase, PhantomMidBase, CreateClone, EnsureInit, Alloc, CopyMembers, LockPhantomClone, UnlockPhantomClone, activeFlag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "leaves/ScopedCtx_147420.h"

class PhantomMemManager {
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);
};

extern PhantomMemManager g_phantomMemManager;
extern std::uint32_t g_phantomMemState;
extern std::uint32_t g_phantomMidCount;
extern std::uint32_t g_aabbPhantomCount;

void LockPhantomClone();
void UnlockPhantomClone();

class bhkAabbPhantom;

class PhantomGrandBase {
public:
    PhantomGrandBase();
    virtual ~PhantomGrandBase();

    void CopyMembers(bhkAabbPhantom* a_clone, void* a_cloning);

    std::uint8_t unk08[0x20];
};
static_assert(sizeof(PhantomGrandBase) == 0x28, "PhantomGrandBase size mismatch");

class PhantomMidBase : public PhantomGrandBase {
public:
    PhantomMidBase() {
        ++g_phantomMidCount;
    }

    ~PhantomMidBase() override;
};
static_assert(sizeof(PhantomMidBase) == 0x28, "PhantomMidBase size mismatch");

class bhkAabbPhantom : public PhantomMidBase {
public:
    static void* operator new(std::size_t a_size) {
        if (g_phantomMemState != 2u) {
            g_phantomMemManager.EnsureInit(&g_phantomMemState);
        }
        return g_phantomMemManager.Alloc(a_size, 0u, false);
    }

    bhkAabbPhantom() {
        ++g_aabbPhantomCount;
        activeFlag = 0u;
    }

    ~bhkAabbPhantom() override;

    bhkAabbPhantom* CreateClone(void* a_cloning);

    std::uint8_t activeFlag;
    std::uint8_t unk29[0x07];
};
static_assert(offsetof(bhkAabbPhantom, activeFlag) == 0x28, "activeFlag offset mismatch");
static_assert(sizeof(bhkAabbPhantom) == 0x30, "bhkAabbPhantom size mismatch");
