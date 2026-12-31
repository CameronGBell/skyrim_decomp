// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x104bcf0 HavokShutdown104bcf0::Run
// CI hash: 0x104bcf0 ?Run@HavokShutdown104bcf0@@SAXXZ
// Adapted bodies: none
#include "HavokShutdown104bcf0.h"

// Ends the physics library: the objects around it first, then its base system and its memory.
void HavokShutdown104bcf0::Run()
{
    AutoMemContext context(0x38);
    delete g_object3338b08;
    // The rest of the work counts as another kind of memory use; the end of the scope restores the one before this function.
    g_memoryContext_tls_0x768 = 0x30;
    ReleaseSharedObject10637e0();
    Function1063840();
    g_worldCollisionFilter3336510 = nullptr;
    Function1082440();
    if (g_orientationController3336e28) {
        g_orientationController3336e28->~bhkBipedOrientationController();
        g_orientationController3336e28 = nullptr;
    }
    if (g_singleton326fb78) {
        g_singleton326fb78->~PhysicsSingleton10a1a60();
        g_singleton326fb78 = nullptr;
    }
    if (g_collisionFilter21a3e00) {
        g_collisionFilter21a3e00->~bhkCollisionFilter();
        g_collisionFilter21a3e00 = nullptr;
    }
    hkBaseSystem::Quit();
    g_memorySystem3336690->mainQuit(3);
    g_memorySystem3336690->~hkMemorySystem();
    g_memorySystem3336690 = nullptr;
    hkMemorySystem::SetInstance(nullptr);
}
