// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// CurePoison: CRASHLOGGER_PDB(59818@2026.10.24)
// CureMemManager, g_cureMemManager, g_cureMemState, CurePoisonBase, Create, EnsureInit, Alloc, unk90, unk94: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "leaves/ScopedCtx_147420.h"

class CureMemManager {
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);
};

extern CureMemManager g_cureMemManager;
extern std::uint32_t g_cureMemState;

class CurePoisonBase {
public:
    CurePoisonBase(void* a_caster, void* a_magicItem, void* a_effect);
    virtual ~CurePoisonBase();

    std::uint8_t unk08[0x88];
};
static_assert(sizeof(CurePoisonBase) == 0x90, "CurePoisonBase size mismatch");

class CurePoison : public CurePoisonBase {
public:
    static void* operator new(std::size_t a_size) {
        if (g_cureMemState != 2) {
            g_cureMemManager.EnsureInit(&g_cureMemState);
        }
        return g_cureMemManager.Alloc(a_size, 0, false);
    }

    CurePoison(void* a_caster, void* a_magicItem, void* a_effect)
        : CurePoisonBase(a_caster, a_magicItem, a_effect),
          unk90(5u),
          unk94(-1)
    {}

    ~CurePoison() override;

    static CurePoison* Create(void* a_caster, void* a_magicItem, void* a_effect);

    std::uint32_t unk90;
    std::int32_t unk94;
};
static_assert(offsetof(CurePoison, unk90) == 0x90, "unk90 offset mismatch");
static_assert(offsetof(CurePoison, unk94) == 0x94, "unk94 offset mismatch");
static_assert(sizeof(CurePoison) == 0x98, "CurePoison size mismatch");
