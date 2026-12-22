// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Win32FileType: EXE_RTTI
// Win32FileType::Seek, Win32FileType::Reserve, unk000, unk170, size174, unk178, buffer, committedEnd, position, gSeekSet, gSeekCurrent, gSeekEnd, kCommitGranularity, kMemoryCommit, kPageReadWrite: GUESS(low)
// VirtualAlloc: GUESS(high) STANDIN; public Windows function
// 0x159d940 Win32FileType::Reserve
// CI hash: 0x159d940 ?Reserve@Win32FileType@@QEAA_N_K@Z
// Adapted bodies: none
#include "Win32FileType_159d940.h"

// Commits enough of the reserved buffer to hold the size, then records the size.
bool Win32FileType::Reserve(std::size_t a_size)
{
    bool committed = true;
    char* end = buffer + a_size;
    if (end > committedEnd) {
        const std::size_t growth = (end - committedEnd + kCommitGranularity - 1) & ~(kCommitGranularity - 1);
        committed = VirtualAlloc(committedEnd, growth, kMemoryCommit, kPageReadWrite) != nullptr;
        committedEnd += growth;  // also moves when the commit failed; the result reports the failure
    }
    size174 = static_cast<std::uint32_t>(a_size);
    return committed;
}
