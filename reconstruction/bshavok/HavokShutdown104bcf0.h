// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkBipedOrientationController, bhkCollisionFilter, hkMemorySystem: EXE_RTTI STANDIN; only what these functions need is declared
// Object3338b08, PhysicsSingleton10a1a60, hkBaseSystem, HavokShutdown104bcf0: GUESS(low) STANDIN; only what these functions need is declared
// Unk00, Unk01, g_object3338b08, g_orientationController3336e28, g_singleton326fb78, g_collisionFilter21a3e00, g_worldCollisionFilter3336510, SetInstance, g_memorySystem3336690, Quit, ReleaseSharedObject10637e0, Function1063840, Function1082440, Run: GUESS(low); offsets and sizes are from the listing
// mainInit, mainQuit: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

// An object that is made elsewhere; what it does is unknown.
class Object3338b08
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual ~Object3338b08();  // 02
};

extern Object3338b08* g_object3338b08;  // data at 0x3338b08

class bhkBipedOrientationController
{
public:
    virtual ~bhkBipedOrientationController();
};

extern bhkBipedOrientationController* g_orientationController3336e28;  // data at 0x3336e28

// An object in static memory; what it does is unknown.
class PhysicsSingleton10a1a60
{
public:
    ~PhysicsSingleton10a1a60();  // callee at 0x10a1b10
};

extern PhysicsSingleton10a1a60* g_singleton326fb78;  // data at 0x326fb78

class bhkCollisionFilter
{
public:
    virtual ~bhkCollisionFilter();
};

extern bhkCollisionFilter* g_collisionFilter21a3e00;       // data at 0x21a3e00
extern bhkCollisionFilter* g_worldCollisionFilter3336510;  // data at 0x3336510

// Hands out the memory of the physics library. Partial view: the slots after 02 are left out.
class hkMemorySystem
{
public:
    virtual ~hkMemorySystem();
    virtual void* mainInit(const void* a_frameInfo, std::uint32_t a_flags);  // 01
    virtual std::int32_t mainQuit(std::uint32_t a_flags);  // 02
    static void          SetInstance(hkMemorySystem* a_system);  // callee at 0xabfb40
};

extern hkMemorySystem* g_memorySystem3336690;  // data at 0x3336690

struct hkBaseSystem
{
    static std::int32_t Quit();  // callee at 0xab3a90
};

void ReleaseSharedObject10637e0();  // callee at 0x10637e0
void Function1063840();      // callee at 0x1063840
void Function1082440();      // callee at 0x1082440

// Only holds the function.
class HavokShutdown104bcf0
{
public:
    static void Run();
};
