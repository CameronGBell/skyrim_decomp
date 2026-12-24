// Source exposure: mixed (project stream declarations; the pinned image listing).
// Code origin: original reconstruction using the project's NiBinaryStream::ReadValue helper.
// SPDX-License-Identifier: CC0-1.0
// 0x105ba80 Function105ba80
// CI hash: 0x105ba80 ?Function105ba80@@YAXAEAVNiStream@@AEAUProperties105ba80@@@Z
// Adapted bodies: none.
#include "FreeFunction_105ba80.h"

// Reads past three four-byte values that are stored in the file but not kept.
void Function105ba80(NiStream& a_stream, Properties105ba80&)
{
    std::uint32_t first;
    std::uint32_t second;
    std::uint32_t third;
    a_stream.iStr->ReadValue(first);
    a_stream.iStr->ReadValue(second);
    a_stream.iStr->ReadValue(third);
}
