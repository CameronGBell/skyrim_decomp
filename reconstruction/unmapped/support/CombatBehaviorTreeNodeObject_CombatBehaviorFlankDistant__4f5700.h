// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// CombatBehaviorTreeNodeObject_CombatBehaviorFlankDistant_: CRASHLOGGER_PDB(59818@2026.10.24)
// FlankMemManager, g_flankMemManager, g_flankMemState, g_flankOriginX, g_flankOriginY, g_flankOriginZ, FlankPoint3, CombatBehaviorFlankBase, CombatBehaviorFlankDistant, CreateNode, EnsureInit, Alloc, unk128, origin, unk140, unk148, unk150, unk158, unk15C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class FlankMemManager {
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);
};

extern FlankMemManager g_flankMemManager;
extern std::uint32_t g_flankMemState;
extern float g_flankOriginX;
extern float g_flankOriginY;
extern float g_flankOriginZ;

struct FlankPoint3 {
    FlankPoint3()
        : x(g_flankOriginX),
          y(g_flankOriginY),
          z(g_flankOriginZ)
    {}

    float x;
    float y;
    float z;
};
static_assert(sizeof(FlankPoint3) == 0x0C, "FlankPoint3 size mismatch");

class CombatBehaviorFlankBase {
public:
    CombatBehaviorFlankBase();
    virtual ~CombatBehaviorFlankBase();

    std::uint8_t unk08[0x120];
};
static_assert(sizeof(CombatBehaviorFlankBase) == 0x128, "CombatBehaviorFlankBase size mismatch");

class CombatBehaviorFlankDistant : public CombatBehaviorFlankBase {
public:
    static void* operator new(std::size_t a_size) {
        if (g_flankMemState != 2) {
            g_flankMemManager.EnsureInit(&g_flankMemState);
        }
        return g_flankMemManager.Alloc(a_size, 0, false);
    }

    CombatBehaviorFlankDistant()
        : CombatBehaviorFlankBase(),
          unk128(0x174u),
          unk12C(0),
          origin(),
          unk140(0),
          unk148(0),
          unk150(0),
          unk158(0),
          unk15C(0)
    {}

    ~CombatBehaviorFlankDistant() override;

    std::uint32_t unk128;
    std::uint32_t unk12C;
    FlankPoint3 origin;
    std::uint32_t unk13C;
    std::uint64_t unk140;
    std::uint64_t unk148;
    std::uint64_t unk150;
    std::uint8_t unk158;
    std::uint8_t unk159[0x03];
    std::uint32_t unk15C;
};
static_assert(offsetof(CombatBehaviorFlankDistant, unk128) == 0x128, "unk128 offset mismatch");
static_assert(offsetof(CombatBehaviorFlankDistant, origin) == 0x130, "origin offset mismatch");
static_assert(offsetof(CombatBehaviorFlankDistant, unk140) == 0x140, "unk140 offset mismatch");
static_assert(offsetof(CombatBehaviorFlankDistant, unk158) == 0x158, "unk158 offset mismatch");
static_assert(offsetof(CombatBehaviorFlankDistant, unk15C) == 0x15C, "unk15C offset mismatch");
static_assert(sizeof(CombatBehaviorFlankDistant) == 0x160, "CombatBehaviorFlankDistant size mismatch");

class CombatBehaviorTreeNodeObject_CombatBehaviorFlankDistant_ {
public:
    CombatBehaviorFlankDistant* CreateNode();
};
