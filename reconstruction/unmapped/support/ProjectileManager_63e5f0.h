// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Table640eb0, Table640f70: STANDIN GUESS(low)
// ProjectileManager, ProjectileManager::Function63e6b0, ProjectileManager::~ProjectileManager, SingletonBase63e5f0, array08, array20, unk00, unk38, table40, table70, tableA0, g_projectileManager219e588: GUESS(low); the class name follows contrib_arrowprojectile/ArrowProjectile_7dde20.h, which names the global
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

class ProjectileManager;
extern ProjectileManager* g_projectileManager219e588;

// Forgets the only instance when that is destroyed.
class SingletonBase63e5f0
{
public:
    ~SingletonBase63e5f0() { g_projectileManager219e588 = nullptr; }
};

struct Table640eb0
{
    ~Table640eb0();  // callee at 0x640eb0, declared only

    std::uint8_t unk00[0x30];  // 00
};

struct Table640f70
{
    ~Table640f70();  // callee at 0x640f70, declared only

    std::uint8_t unk00[0x30];  // 00
};

class ProjectileManager : public SingletonBase63e5f0
{
public:
    ~ProjectileManager();  // compared: 0x63e5f0

    void Function63e6b0();  // callee at 0x63e6b0, declared only

    std::uint64_t   unk00;    // 00
    BSTArray<void*> array08;  // 08
    BSTArray<void*> array20;  // 20
    std::uint64_t   unk38;    // 38
    Table640eb0     table40;  // 40
    Table640eb0     table70;  // 70
    Table640f70     tableA0;  // A0
};
static_assert(offsetof(ProjectileManager, array20) == 0x20, "ProjectileManager::array20 offset");
static_assert(offsetof(ProjectileManager, tableA0) == 0xA0, "ProjectileManager::tableA0 offset");
