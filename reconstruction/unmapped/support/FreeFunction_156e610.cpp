// Source exposure: mixed (CrashLogger PDB names and sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156e610 AcquireStringBuffer156e610
// Adapted bodies: none
#include "FreeFunction_156e610.h"
#include <intrin.h>

// Increments the reference count of a nonempty handle.
void AcquireStringBuffer156e610(const NiString& a_string)
{
    if (a_string.m_kHandle != nullptr) {
        StringHeader_156e710* const header = reinterpret_cast<StringHeader_156e710*>(a_string.m_kHandle) - 1;
        // Atomic: strings on several threads share one buffer.
        _InterlockedIncrement64(&header->refCount);
    }
}
