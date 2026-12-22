// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Win32FileType: EXE_RTTI
// Win32FileType::Seek, Win32FileType::Reserve, unk000, unk170, size174, unk178, buffer, committedEnd, position, gSeekSet, gSeekCurrent, gSeekEnd, kCommitGranularity, kMemoryCommit, kPageReadWrite: GUESS(low)
// VirtualAlloc: GUESS(high) STANDIN; public Windows function
// 0x159d8c0 Win32FileType::Seek
// CI hash: 0x159d8c0 ?Seek@Win32FileType@@QEAAHHH@Z
// Adapted bodies: none
#include "Win32FileType_159d8c0.h"

// Moves the position; an offset from the end counts backwards and stops at the start.
std::int32_t Win32FileType::Seek(std::int32_t a_offset, std::int32_t a_origin)
{
    if (a_origin == gSeekSet) {
        position = a_offset;
    } else if (a_origin == gSeekCurrent) {
        position += a_offset;
    } else if (a_origin == gSeekEnd) {
        if (static_cast<std::int64_t>(size174) >= a_offset) {
            position = size174 - a_offset;
        } else {
            position = 0;
        }
    }
    unk170 = position;
    return unk170;
}
