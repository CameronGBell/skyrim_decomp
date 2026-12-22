// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Win32FileType: EXE_RTTI
// Win32FileType::Seek, Win32FileType::Reserve, unk000, unk170, size174, unk178, buffer, committedEnd, position, gSeekSet, gSeekCurrent, gSeekEnd, kCommitGranularity, kMemoryCommit, kPageReadWrite: GUESS(low)
// VirtualAlloc: GUESS(high) STANDIN; public Windows function
// Owner: Seek is slot 6 of the Win32FileType vtable (run-time type information), and slot 19 is a jump to Reserve.
#pragma once

#include "Win32FileType_159d8c0.h"
