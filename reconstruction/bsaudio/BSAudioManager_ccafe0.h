// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kNoTimeLimit: GUESS(low)
// BSAudioManagerThread, exitSemaphore, processing, WaitForSingleObject: from bsaudio/BSAudioManagerThread.h, named as there
// BSAudioManager, SOUND_MSG, ComposeMessage, g_zeroPoint331c458: from bsaudio/BSAudioManager_ccb540.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "BSAudioManagerThread.h"
#include "BSAudioManager_ccb540.h"

// Wait for as long as it takes.
constexpr std::uint32_t kNoTimeLimit = 0xFFFFFFFF;
