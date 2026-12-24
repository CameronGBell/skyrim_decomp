// Source exposure: mixed (project stream declarations; the pinned image listing).
// Code origin: reconstruction using the project's NiBinaryStream::ReadValue helper; a twin of 0x105ba80 (unmapped/support/FreeFunction_105ba80.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x10b58d0 Function10b58d0
// CI hash: 0x10b58d0 ?Function10b58d0@@YAXAEAVNiStream@@AEAUProperties10b58d0@@@Z
// Adapted bodies: the compared body, the same as that of its twin 0x105ba80 (unmapped/support/FreeFunction_105ba80.cpp)
#include "FreeFunction_10b58d0.h"

// Reads past three four-byte values that are stored in the file but not kept.
void Function10b58d0(NiStream& a_stream, Properties10b58d0&)
{
    std::uint32_t first;
    std::uint32_t second;
    std::uint32_t third;
    a_stream.iStr->ReadValue(first);
    a_stream.iStr->ReadValue(second);
    a_stream.iStr->ReadValue(third);
}
