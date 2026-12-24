// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xedca40 NiObject::CreateDeepCopy
// Adapted bodies: none
#include "NiObject_edca40.h"

void NiObject::CreateDeepCopy(NiDeepCopyPtr& a_out)
{
    NiDeepCopyStream stream;
    stream.InsertObject(this);

    void* buffer = nullptr;
    std::uint32_t bufferSize = 0u;
    stream.SaveToBuffer(&buffer, &bufferSize);
    stream.LoadFromBuffer(buffer, bufferSize);

    NiDeepCopyPtr copy(stream.topObjects260[0]);
    FreeDeepCopyBuffer(buffer);
    a_out = copy.ptr00;
}
