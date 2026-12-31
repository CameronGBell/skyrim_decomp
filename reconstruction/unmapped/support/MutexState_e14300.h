// Source exposure: mixed (the pinned image listing and the sources credited in the included headers).
// Code origin: adapted from this project’s FreeFunction_e142a0 unit at 41e2695adf (CC0-1.0) using the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MutexState_e14300: GUESS(low) STANDIN; lock state identified by the mutex unlock call and owner base conversion
// GetAcquireInterface, Unlock, handle, unk08, count, acquire, a_owner: GUESS(low)
// WaitForSingleObject: OBSERVED
#pragma once

#include "thirdparty/scaleform/GMutex_d7dbe0.h"
#include <atomic>

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);

class MutexState_e14300
{
public:
    GAcquireInterface* GetAcquireInterface(GMutex* a_owner);
    void Unlock(GMutex* a_owner);  // callee at 0xe14e50

    void* handle;                 // 00
    unsigned unk08;               // 08
    std::atomic<unsigned> count;  // 0C
    GAcquireInterface acquire;    // 10
};
