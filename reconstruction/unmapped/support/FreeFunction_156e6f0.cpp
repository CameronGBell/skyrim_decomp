// Source exposure: mixed (CrashLogger PDB names and sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156e6f0 GetTextCapacity156e6f0
// Adapted bodies: none
#include "FreeFunction_156e6f0.h"

// Returns space for text after deducting the buffer header.
std::size_t GetTextCapacity156e6f0(const NiString& a_string)
{
    if (a_string.m_kHandle == nullptr) {
        return 0;
    }
    const StringHeader_156e570* const header = reinterpret_cast<const StringHeader_156e570*>(a_string.m_kHandle) - 1;
    return header->capacity - sizeof(StringHeader_156e570);
}
