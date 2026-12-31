// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBaseSystem, Quit, SystemObject, RemoveReferenceLockUnchecked, g_isInitialized, g_needsNetworkQuit, g_networkQuit, g_fileSystem, g_errorHandler, SetLockPointer, QuitSingletons, QuitMemory: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkBaseSystem
{
public:
    static std::int32_t Quit();
};
class SystemObject
{
public:
    void RemoveReferenceLockUnchecked();  // callee at 0xaa2890
};
extern hkBool        g_isInitialized;
extern hkBool        g_needsNetworkQuit;
extern void (*g_networkQuit)();
extern SystemObject* g_fileSystem;
extern SystemObject* g_errorHandler;
void SetLockPointer(void* a_lock);  // callee at 0xaa2ab0
void QuitSingletons();              // callee at 0xab3cd0
void QuitMemory();                  // callee at 0xab3a40
