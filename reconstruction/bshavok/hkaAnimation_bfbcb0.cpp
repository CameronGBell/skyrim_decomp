// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfbcb0 hkaAnimation::SamplePartialTracks
// Adapted bodies: the error report, from reconstruction/bshavok/FreeFunction_aa7040.cpp.
#include "hkaAnimation_bfbcb0.h"

namespace
{
    constexpr std::int32_t kMessageError = 3;
    constexpr std::int32_t kReportId = 0x54E32123;
    constexpr std::int32_t kReportLine = 25;
    constexpr std::int32_t kBufferSize = 512;
}

// The base class cannot sample only some of the tracks: it reports that and stops in the debugger when the reporter asks for it.
void hkaAnimation::SamplePartialTracks(float, std::uint32_t, hkQsTransform*, std::uint32_t, float*, hkaChunkCache*) const
{
    char buffer[kBufferSize];
    hkErrStream stream(buffer, sizeof(buffer));
    stream << g_text1a0b8b8;
    if (g_hkError->Message(kMessageError, kReportId, buffer, g_file1a0b900, kReportLine)) {
        __debugbreak();  // the break the reporter asked for
    }
}
