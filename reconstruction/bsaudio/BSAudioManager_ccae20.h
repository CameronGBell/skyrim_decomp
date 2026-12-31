// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included headers; the public Fallout 4 sibling; the pinned image listing).
// Code origin: declarations from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_pendingRequests3273920, kNoTimeLimit: GUESS(low)
// g_array_3273970: GUESS(low); as in the merged bsaudio/PendingSounds17b0d90.cpp, which defines it
// BSAudioManagerThread, wakeEvent, exitSemaphore, processing, ReleaseSemaphore, WaitForSingleObject: from bsaudio/BSAudioManagerThread.h, named as there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_a_f4_mbstarray.cpp:160
// Adapted bodies: none in this file; the .cpp names the one it holds
#pragma once

#include <cstdint>

#include "BSAudioManagerThread.h"
#include "BSAudioManager_ccb540.h"
#include "PendingSounds17b0d90.h"

// How many requests for sounds are still being served.
extern std::uint32_t g_pendingRequests3273920;

extern OwningArray5b6ed0<PendingSounds17b0d90> g_array_3273970;

// Wait for as long as it takes.
constexpr std::uint32_t kNoTimeLimit = 0xFFFFFFFF;
